# Observer - classic Subject/Observer

from abc import ABC, abstractmethod


class IObserver(ABC):
    @abstractmethod
    def update(self, symbol: str, price: float) -> None:
        pass


class StockTicker:
    def __init__(self, symbol: str, price: float) -> None:
        self._symbol = symbol
        self._price = price
        self._observers: list[IObserver] = []

    def attach(self, o: IObserver) -> None:
        self._observers.append(o)

    def detach(self, o: IObserver) -> None:
        self._observers.remove(o)

    def set_price(self, price: float) -> None:
        self._price = price
        for o in self._observers:
            o.update(self._symbol, price)


class EmailAlert(IObserver):
    def update(self, symbol: str, price: float) -> None:
        print(f"[Email] {symbol} is now ${price}")


class Dashboard(IObserver):
    def update(self, symbol: str, price: float) -> None:
        print(f"[Dashboard] {symbol}: {price}")


if __name__ == "__main__":
    ticker = StockTicker("AAPL", 150.0)
    email = EmailAlert()
    dashboard = Dashboard()

    ticker.attach(email)
    ticker.attach(dashboard)
    ticker.set_price(155.5)
    ticker.detach(email)
    ticker.set_price(160.0)
