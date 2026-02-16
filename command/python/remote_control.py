from abc import ABC, abstractmethod


class Light:
    def on(self) -> None:
        print("Light is on")

    def off(self) -> None:
        print("Light is off")


class Command(ABC):
    @abstractmethod
    def execute(self) -> None:
        pass

    @abstractmethod
    def undo(self) -> None:
        pass


class LightOnCommand(Command):
    def __init__(self, light: Light) -> None:
        self._light = light

    def execute(self) -> None:
        self._light.on()

    def undo(self) -> None:
        self._light.off()


class LightOffCommand(Command):
    def __init__(self, light: Light) -> None:
        self._light = light

    def execute(self) -> None:
        self._light.off()

    def undo(self) -> None:
        self._light.on()


class RemoteControl:
    def __init__(self) -> None:
        self._history: list[Command] = []

    def invoke(self, cmd: Command) -> None:
        cmd.execute()
        self._history.append(cmd)

    def undo(self) -> None:
        if not self._history:
            print("Nothing to undo")
            return
        cmd = self._history.pop()
        cmd.undo()


if __name__ == "__main__":
    light = Light()
    remote = RemoteControl()

    remote.invoke(LightOnCommand(light))
    remote.invoke(LightOffCommand(light))
    remote.undo()
    remote.undo()
