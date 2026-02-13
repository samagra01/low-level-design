#include <iostream>
#include <vector>
#include <functional>
#include <memory>
using namespace std;

class EventBus {
    vector<function<void(const string&)>> listeners_;

public:
    void subscribe(function<void(const string&)> fn) {
        listeners_.push_back(std::move(fn));
    }

    void publish(const string& event) {
        for (auto& fn : listeners_) {
            fn(event);
        }
    }
};

int main() {
    EventBus bus;

    bus.subscribe([](const string& e) {
        cout << "Logger: " << e << endl;
    });

    bus.subscribe([](const string& e) {
        cout << "Metrics: recorded " << e << endl;
    });

    bus.publish("user.login");
    bus.publish("order.placed");
    return 0;
}
