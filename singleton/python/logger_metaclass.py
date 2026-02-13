# Singleton via metaclass - when you need inheritance
# Metaclass controls class creation, so we intercept that

class SingletonMeta(type):
    _instances = {}

    def __call__(cls, *args, **kwargs):
        if cls not in cls._instances:
            cls._instances[cls] = super().__call__(*args, **kwargs)
        return cls._instances[cls]


class Logger(metaclass=SingletonMeta):
    def __init__(self):
        self.log_file = "app.log"

    def log(self, msg):
        print(f"[LOG] {msg} -> {self.log_file}")


class DatabasePool(metaclass=SingletonMeta):
    def __init__(self):
        self.connections = 5

    def acquire(self):
        print(f"Acquired from pool of {self.connections}")


if __name__ == "__main__":
    l1, l2 = Logger(), Logger()
    assert l1 is l2
    l1.log("Metaclass singleton works")

    db = DatabasePool()
    db.acquire()
