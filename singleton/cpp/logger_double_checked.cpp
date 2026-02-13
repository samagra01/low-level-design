#include <iostream>
#include <mutex>
#include <atomic>
using namespace std;

class Logger {
    static atomic<Logger*> instance_;
    static mutex mtx_;
    string log_file_;

    Logger() : log_file_("app.log") {}

public:
    static Logger* getInstance() {
        Logger* tmp = instance_.load(memory_order_acquire);
        if (tmp == nullptr) {
            lock_guard<mutex> lock(mtx_);
            tmp = instance_.load(memory_order_relaxed);
            if (tmp == nullptr) {
                tmp = new Logger();
                instance_.store(tmp, memory_order_release);
            }
        }
        return tmp;
    }

    void log(const string& msg) {
        cout << "[LOG] " << msg << endl;
    }

    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;
    Logger(Logger&&) = delete;
    Logger& operator=(Logger&&) = delete;
};

atomic<Logger*> Logger::instance_{nullptr};
mutex Logger::mtx_;

int main() {
    Logger::getInstance()->log("Double-checked locking");
    return 0;
}
