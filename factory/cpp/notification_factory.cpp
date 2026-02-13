#include <iostream>
#include <string>
#include <memory>
using namespace std;

struct Notification {
    virtual void send(const string& msg) = 0;
    virtual ~Notification() = default;
};

struct EmailNotification : Notification {
    void send(const string& msg) override {
        cout << "Email: " << msg << endl;
    }
};

struct SmsNotification : Notification {
    void send(const string& msg) override {
        cout << "SMS: " << msg << endl;
    }
};

struct PushNotification : Notification {
    void send(const string& msg) override {
        cout << "Push: " << msg << endl;
    }
};

class NotificationFactory {
public:
    static unique_ptr<Notification> create(const string& type) {
        if (type == "email") return make_unique<EmailNotification>();
        if (type == "sms") return make_unique<SmsNotification>();
        if (type == "push") return make_unique<PushNotification>();
        return nullptr;
    }
};

int main() {
    auto notif = NotificationFactory::create("email");
    notif->send("Order shipped!");
    return 0;
}
