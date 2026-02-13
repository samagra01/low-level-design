#include <iostream>
#include <memory>
#include <string>
using namespace std;

struct Button {
    virtual void render() = 0;
    virtual ~Button() = default;
};

struct TextField {
    virtual void render() = 0;
    virtual ~TextField() = default;
};

struct LightButton : Button {
    void render() override {
        cout << "[Light Button]" << endl;
    }
};

struct LightTextField : TextField {
    void render() override {
        cout << "[Light TextField]" << endl;
    }
};

struct DarkButton : Button {
    void render() override {
        cout << "[Dark Button]" << endl;
    }
};

struct DarkTextField : TextField {
    void render() override {
        cout << "[Dark TextField]" << endl;
    }
};

struct UIFactory {
    virtual unique_ptr<Button> createButton() = 0;
    virtual unique_ptr<TextField> createTextField() = 0;
    virtual ~UIFactory() = default;
};

struct LightUIFactory : UIFactory {
    unique_ptr<Button> createButton() override {
        return make_unique<LightButton>();
    }
    unique_ptr<TextField> createTextField() override {
        return make_unique<LightTextField>();
    }
};

struct DarkUIFactory : UIFactory {
    unique_ptr<Button> createButton() override {
        return make_unique<DarkButton>();
    }
    unique_ptr<TextField> createTextField() override {
        return make_unique<DarkTextField>();
    }
};

int main() {
    auto factory = make_unique<DarkUIFactory>();
    auto btn = factory->createButton();
    auto field = factory->createTextField();
    btn->render();
    field->render();
    return 0;
}
