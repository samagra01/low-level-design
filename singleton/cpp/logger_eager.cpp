#include <iostream>
#include <string>
using namespace std;

class Logger {
    static Logger instance_;
    string log_file_;

    Logger() : log_file_("app.log") {}

public:
    static Logger& getInstance() {
        return instance_;
    }

    void log(const string& msg) {
        cout << "[LOG] " << msg << endl;
    }

    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;
    Logger(Logger&&) = delete;
    Logger& operator=(Logger&&) = delete;
};

Logger Logger::instance_;

int main() {
    Logger::getInstance().log("Eager - ready immediately");
    return 0;
}
