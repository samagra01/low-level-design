# Singleton via module - Python's natural way
# Modules are imported once, so this is effectively a singleton

_log_file = "app.log"

def log(msg):
    print(f"[LOG] {msg} -> {_log_file}")

# Usage: import logger_module; logger_module.log("hello")
