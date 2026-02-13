# State - behavior changes with internal state

from __future__ import annotations

from abc import ABC, abstractmethod


class VendingState(ABC):
    @abstractmethod
    def insert_coin(self) -> None:
        pass

    @abstractmethod
    def select_item(self, item: str) -> None:
        pass

    @abstractmethod
    def dispense(self) -> None:
        pass


class IdleState(VendingState):
    def __init__(self, machine: "VendingMachine") -> None:
        self.machine = machine

    def insert_coin(self) -> None:
        print("Coin inserted.")
        self.machine.state = HasCoinState(self.machine)

    def select_item(self, item: str) -> None:
        print("Insert coin first.")

    def dispense(self) -> None:
        print("Insert coin first.")


class HasCoinState(VendingState):
    def __init__(self, machine: "VendingMachine") -> None:
        self.machine = machine

    def insert_coin(self) -> None:
        print("Already have coin.")

    def select_item(self, item: str) -> None:
        print(f"Selected: {item}")
        self.machine.selected_item = item
        self.machine.state = DispensingState(self.machine)

    def dispense(self) -> None:
        print("Select item first.")


class DispensingState(VendingState):
    def __init__(self, machine: "VendingMachine") -> None:
        self.machine = machine

    def insert_coin(self) -> None:
        print("Dispensing...")

    def select_item(self, item: str) -> None:
        print("Already selected.")

    def dispense(self) -> None:
        print(f"Dispensing {self.machine.selected_item}")
        self.machine.state = IdleState(self.machine)


class VendingMachine:
    def __init__(self) -> None:
        self.state: VendingState = IdleState(self)
        self.selected_item = ""

    def insert_coin(self) -> None:
        self.state.insert_coin()

    def select_item(self, item: str) -> None:
        self.state.select_item(item)

    def dispense(self) -> None:
        self.state.dispense()


if __name__ == "__main__":
    vm = VendingMachine()
    vm.select_item("Coke")
    vm.insert_coin()
    vm.select_item("Coke")
    vm.dispense()
