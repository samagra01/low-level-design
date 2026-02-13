# Factory Method - let subclasses decide

from abc import ABC, abstractmethod


class Notification(ABC):
    @abstractmethod
    def send(self, msg: str) -> None:
        pass


class EmailNotification(Notification):
    def send(self, msg: str) -> None:
        print(f"[Email] {msg}")


class SmsNotification(Notification):
    def send(self, msg: str) -> None:
        print(f"[SMS] {msg}")


class Notifier(ABC):
    def notify(self, msg: str) -> None:
        n = self._create_notification()
        n.send(msg)

    @abstractmethod
    def _create_notification(self) -> Notification:
        pass


class EmailNotifier(Notifier):
    def _create_notification(self) -> Notification:
        return EmailNotification()


class SmsNotifier(Notifier):
    def _create_notification(self) -> Notification:
        return SmsNotification()


if __name__ == "__main__":
    EmailNotifier().notify("Weekly digest")
    SmsNotifier().notify("2FA: 1234")
