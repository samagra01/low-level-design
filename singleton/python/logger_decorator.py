# Singleton via decorator - reusable for any class

def singleton(cls):
    instances = {}

    def get_instance(*args, **kwargs):
        if cls not in instances:
            instances[cls] = cls(*args, **kwargs)
        return instances[cls]

    return get_instance


@singleton
class Config:
    def __init__(self):
        self.env = "development"
        self.debug = True

    def get(self, key):
        return getattr(self, key, None)


if __name__ == "__main__":
    c1 = Config()
    c2 = Config()
    assert c1 is c2
    print(f"Config env: {c1.env}")
