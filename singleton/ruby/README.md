# Singleton Pattern - Ruby

## Overview

The Singleton pattern ensures a class has only one instance. Ruby provides a built-in `Singleton` module that makes implementing this pattern straightforward and idiomatic.

## When to Use

- When you need exactly one instance of a class
- When that instance needs to be accessible globally
- When you want to control access to shared resources
- Common use cases: loggers, configuration objects, database connections, caches

## Implementation Approaches

| File | Approach | Description | When to use |
|------|----------|-------------|-------------|
| logger_stdlib.rb | Singleton module | Uses Ruby's built-in `Singleton` | **Preferred** - idiomatic Ruby |
| logger_basic.rb | Manual lazy | Classic pattern implementation | When you want full control |
| logger_eager.rb | Eager init | Instance created at load time | When you need it immediately |

### Singleton Module (Recommended)
Ruby's standard library provides a `Singleton` module. Simply `include Singleton` and use `instance` method. Thread-safe and idiomatic.

### Manual Implementation
Classic singleton pattern with class variable `@@instance` and `private_class_method :new`. More control but more code.

### Eager Initialization
Create instance when file loads. Simple but always allocates memory even if never used.

## Key Points

- `require 'singleton'` + `include Singleton` is the idiomatic way
- `private_class_method :new` prevents direct instantiation
- Use `instance` class method to get the singleton
- Ruby's `Singleton` module handles thread-safety automatically
