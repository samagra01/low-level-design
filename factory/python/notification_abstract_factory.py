# Abstract Factory - theme families

from abc import ABC, abstractmethod


class Button(ABC):
    @abstractmethod
    def render(self) -> None:
        pass


class TextField(ABC):
    @abstractmethod
    def render(self) -> None:
        pass


class LightButton(Button):
    def render(self) -> None:
        print("[Light Button]")


class LightTextField(TextField):
    def render(self) -> None:
        print("[Light TextField]")


class DarkButton(Button):
    def render(self) -> None:
        print("[Dark Button]")


class DarkTextField(TextField):
    def render(self) -> None:
        print("[Dark TextField]")


class UIFactory(ABC):
    @abstractmethod
    def create_button(self) -> Button:
        pass

    @abstractmethod
    def create_text_field(self) -> TextField:
        pass


class LightUIFactory(UIFactory):
    def create_button(self) -> Button:
        return LightButton()

    def create_text_field(self) -> TextField:
        return LightTextField()


class DarkUIFactory(UIFactory):
    def create_button(self) -> Button:
        return DarkButton()

    def create_text_field(self) -> TextField:
        return DarkTextField()


if __name__ == "__main__":
    factory = DarkUIFactory()
    factory.create_button().render()
    factory.create_text_field().render()
