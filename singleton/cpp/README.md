# Singleton Pattern - C++

## Overview

The Singleton pattern ensures a class has only one instance and provides a global point of access to it. This is useful when you need exactly one object to coordinate actions across the system, such as a logger, configuration manager, or database connection pool.

## When to Use

- When you need exactly one instance of a class
- When that instance needs to be accessible globally
- When you want to control access to shared resources
- Common use cases: loggers, configuration objects, thread pools, caches

## Implementation Variations

| File | Variation | Thread-safe | When to use |
|------|-----------|-------------|-------------|
| logger_eager.cpp | Eager initialization | Yes | Object needed at startup, simple |
| logger_meyers.cpp | Meyers' singleton (local static) | Yes | **Preferred** in C++11+ |
| logger_double_checked.cpp | Double-checked locking | Yes | Legacy/pre-C++11, complex scenarios |

### Eager Initialization
The instance is created when the program starts, before `main()` runs. Thread-safe by default but always allocates memory even if never used.

### Meyers' Singleton
Uses a local static variable inside `getInstance()`. C++11 guarantees thread-safe initialization. Clean, simple, and recommended for modern C++.

### Double-Checked Locking
Checks if instance exists twice (before and after acquiring lock) to minimize locking overhead. Rarely needed in C++11+ due to Meyers' pattern.

## Key Points

- Private constructor prevents direct instantiation
- Static method provides access to the single instance
- Copy constructor, copy assignment, move constructor, and move assignment should all be deleted
- Thread-safety considerations vary by implementation
