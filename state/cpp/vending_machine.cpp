#include <iostream>
#include <memory>
#include <string>
using namespace std;

struct VendingState {
    virtual void insertCoin() = 0;
    virtual void selectItem(const string& item) = 0;
    virtual void dispense() = 0;
    virtual ~VendingState() = default;
};

class VendingMachine;

struct IdleState : VendingState {
    VendingMachine* machine_;
    explicit IdleState(VendingMachine* m);
    void insertCoin() override;
    void selectItem(const string& item) override;
    void dispense() override;
};

struct HasCoinState : VendingState {
    VendingMachine* machine_;
    explicit HasCoinState(VendingMachine* m);
    void insertCoin() override;
    void selectItem(const string& item) override;
    void dispense() override;
};

struct DispensingState : VendingState {
    VendingMachine* machine_;
    explicit DispensingState(VendingMachine* m);
    void insertCoin() override;
    void selectItem(const string& item) override;
    void dispense() override;
};

class VendingMachine {
public:
    unique_ptr<VendingState> state_;
    string selected_item_;

    VendingMachine();

    void setState(unique_ptr<VendingState> s) {
        state_ = std::move(s);
    }

    void insertCoin() {
        state_->insertCoin();
    }
    void selectItem(const string& item) {
        state_->selectItem(item);
    }
    void dispense() {
        state_->dispense();
    }
};

IdleState::IdleState(VendingMachine* m) : machine_(m) {}
void IdleState::insertCoin() {
    cout << "Coin inserted.\n";
    machine_->setState(make_unique<HasCoinState>(machine_));
}
void IdleState::selectItem(const string&) {
    cout << "Insert coin first.\n";
}
void IdleState::dispense() {
    cout << "Insert coin first.\n";
}

HasCoinState::HasCoinState(VendingMachine* m) : machine_(m) {}
void HasCoinState::insertCoin() {
    cout << "Already have coin.\n";
}
void HasCoinState::selectItem(const string& item) {
    cout << "Selected: " << item << "\n";
    machine_->selected_item_ = item;
    machine_->setState(make_unique<DispensingState>(machine_));
}
void HasCoinState::dispense() {
    cout << "Select item first.\n";
}

DispensingState::DispensingState(VendingMachine* m) : machine_(m) {}
void DispensingState::insertCoin() {
    cout << "Dispensing...\n";
}
void DispensingState::selectItem(const string&) {
    cout << "Already selected.\n";
}
void DispensingState::dispense() {
    cout << "Dispensing " << machine_->selected_item_ << "\n";
    machine_->setState(make_unique<IdleState>(machine_));
}

VendingMachine::VendingMachine() {
    state_ = make_unique<IdleState>(this);
}

int main() {
    VendingMachine vm;
    vm.selectItem("Coke");
    vm.insertCoin();
    vm.selectItem("Coke");
    vm.dispense();
    return 0;
}
