#include <iostream>
#include <memory>
#include <string>
using namespace std;

struct Notification {
    virtual void send(const string& msg) = 0;
    virtual ~Notification() = default;
};

struct EmailNotification : Notification {
    void send(const string& msg) override {
        cout << "[Email] " << msg << endl;
    }
};

struct SmsNotification : Notification {
    void send(const string& msg) override {
        cout << "[SMS] " << msg << endl;
    }
};

class Notifier {
public:
    void notify(const string& msg) {
        auto n = createNotification();
        n->send(msg);
    }
    virtual ~Notifier() = default;

protected:
    virtual unique_ptr<Notification> createNotification() = 0;
};

class EmailNotifier : public Notifier {
protected:
    unique_ptr<Notification> createNotification() override {
        return make_unique<EmailNotification>();
    }
};

class SmsNotifier : public Notifier {
protected:
    unique_ptr<Notification> createNotification() override {
        return make_unique<SmsNotification>();
    }
};

int main() {
    EmailNotifier email;
    email.notify("Weekly digest");

    SmsNotifier sms;
    sms.notify("2FA code: 1234");
    return 0;
}
