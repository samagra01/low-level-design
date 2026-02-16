#include <iostream>
#include <memory>
#include <string>
#include <stack>
using namespace std;

class Light {
public:
    void on() {
        cout << "Light is on" << endl;
    }
    void off() {
        cout << "Light is off" << endl;
    }
};

struct Command {
    virtual void execute() = 0;
    virtual void undo() = 0;
    virtual ~Command() = default;
};

class LightOnCommand : public Command {
    Light* light_;
public:
    explicit LightOnCommand(Light* light) : light_(light) {}
    void execute() override { light_->on(); }
    void undo() override { light_->off(); }
};

class LightOffCommand : public Command {
    Light* light_;
public:
    explicit LightOffCommand(Light* light) : light_(light) {}
    void execute() override { light_->off(); }
    void undo() override { light_->on(); }
};

class RemoteControl {
    stack<unique_ptr<Command>> history_;

public:
    void invoke(unique_ptr<Command> cmd) {
        cmd->execute();
        history_.push(std::move(cmd));
    }

    void undo() {
        if (history_.empty()) {
            cout << "Nothing to undo" << endl;
            return;
        }
        unique_ptr<Command> cmd = std::move(history_.top());
        history_.pop();
        cmd->undo();
    }
};

int main() {
    Light light;
    RemoteControl remote;

    remote.invoke(make_unique<LightOnCommand>(&light));
    remote.invoke(make_unique<LightOffCommand>(&light));
    remote.undo();
    remote.undo();
    return 0;
}
