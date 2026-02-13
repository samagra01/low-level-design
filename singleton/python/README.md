# Singleton Pattern - Python

## Overview

The Singleton pattern ensures a class has only one instance. In Python, this pattern is often unnecessary because modules are naturally singletons. However, when you need a class-based singleton with inheritance support, several approaches are available.

## When to Use

- When you need exactly one instance of a class
- When that instance needs to be accessible globally
- When you want to control access to shared resources
- Common use cases: loggers, configuration objects, database connections, caches

## Implementation Approaches

| File | Approach | Description | When to use |
|------|----------|-------------|-------------|
| logger_module.py | Module-level | Simplest, Pythonic | **Preferred** - modules are singletons |
| logger_new.py | __new__ override | Classic OOP style | When you need a class with methods |
| logger_metaclass.py | Metaclass | Subclass-friendly | When inheritance is needed |
| logger_decorator.py | Decorator | Reusable across classes | When you want to apply to multiple classes |

### Module Pattern (Recommended)
Python modules are imported once and cached. Simply create module-level variables/functions - this is the most Pythonic approach.

### __new__ Override
Override `__new__` to control instance creation. Store instance as class variable. Simple but not thread-safe by default.

### Metaclass Approach
Use a metaclass to control class creation. More complex but allows inheritance and is more flexible.

### Decorator Pattern
Create a reusable decorator that can be applied to any class. Clean separation of concerns.

## Key Points

- Python modules are naturally singletons - use them when possible
- `__new__` is called before `__init__` - use it to control creation
- Metaclasses provide more control but add complexity
- Thread-safety may be needed depending on use case
