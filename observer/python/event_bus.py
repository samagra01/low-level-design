# Observer - callback style

from typing import Callable


class EventBus:
    def __init__(self) -> None:
        self._listeners: list[Callable[[str], None]] = []

    def subscribe(self, fn: Callable[[str], None]) -> None:
        self._listeners.append(fn)

    def publish(self, event: str) -> None:
        for fn in self._listeners:
            fn(event)


if __name__ == "__main__":
    bus = EventBus()

    bus.subscribe(lambda e: print(f"Logger: {e}"))
    bus.subscribe(lambda e: print(f"Metrics: recorded {e}"))

    bus.publish("user.login")
    bus.publish("order.placed")
