# Simple Factory

from abc import ABC, abstractmethod


class Notification(ABC):
    @abstractmethod
    def send(self, msg: str) -> None:
        pass


class EmailNotification(Notification):
    def send(self, msg: str) -> None:
        print(f"Email: {msg}")


class SmsNotification(Notification):
    def send(self, msg: str) -> None:
        print(f"SMS: {msg}")


class PushNotification(Notification):
    def send(self, msg: str) -> None:
        print(f"Push: {msg}")


class NotificationFactory:
    @staticmethod
    def create(channel: str) -> Notification | None:
        if channel == "email":
            return EmailNotification()
        if channel == "sms":
            return SmsNotification()
        if channel == "push":
            return PushNotification()
        return None


if __name__ == "__main__":
    notif = NotificationFactory.create("email")
    if notif:
        notif.send("Order shipped!")
