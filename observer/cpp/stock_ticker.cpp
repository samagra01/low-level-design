#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class IObserver {
public:
    virtual void update(const string& symbol, double price) = 0;
    virtual ~IObserver() = default;
};

class StockTicker {
    vector<IObserver*> observers_;
    string symbol_;
    double price_;

public:
    StockTicker(const string& s, double p) : symbol_(s), price_(p) {}

    void attach(IObserver* o) {
        observers_.push_back(o);
    }

    void detach(IObserver* o) {
        observers_.erase(
            remove(observers_.begin(), observers_.end(), o),
            observers_.end());
    }

    void setPrice(double p) {
        price_ = p;
        for (auto* o : observers_) {
            o->update(symbol_, price_);
        }
    }
};

class EmailAlert : public IObserver {
public:
    void update(const string& symbol, double price) override {
        cout << "[Email] " << symbol << " is now $" << price << endl;
    }
};

class Dashboard : public IObserver {
public:
    void update(const string& symbol, double price) override {
        cout << "[Dashboard] " << symbol << ": " << price << endl;
    }
};

int main() {
    StockTicker ticker("AAPL", 150.0);
    EmailAlert email;
    Dashboard dashboard;

    ticker.attach(&email);
    ticker.attach(&dashboard);
    ticker.setPrice(155.5);
    ticker.detach(&email);
    ticker.setPrice(160.0);
    return 0;
}
