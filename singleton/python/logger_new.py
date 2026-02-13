# Singleton using __new__ - class-based approach

class Logger:
    _instance = None

    def __new__(cls):
        if cls._instance is None:
            cls._instance = super().__new__(cls)
            cls._instance._log_file = "app.log"
        return cls._instance

    def log(self, msg):
        print(f"[LOG] {msg} -> {self._log_file}")


if __name__ == "__main__":
    logger = Logger()
    logger.log("First call")
    # Same instance
    Logger().log("Second call - same object")
