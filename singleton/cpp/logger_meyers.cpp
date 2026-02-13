#include <iostream>
#include <string>
using namespace std;

class Logger {
    string log_file_;

    Logger() : log_file_("app.log") {}

public:
    static Logger& getInstance() {
        static Logger instance;
        return instance;
    }

    void log(const string& msg) {
        cout << "[LOG] " << msg << endl;
    }

    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;
    Logger(Logger&&) = delete;
    Logger& operator=(Logger&&) = delete;
};

int main() {
    Logger::getInstance().log("Meyers singleton - best of both worlds");
    return 0;
}
