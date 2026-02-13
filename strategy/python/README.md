# Strategy Pattern - Python

## Overview

The Strategy pattern defines a family of algorithms, encapsulates each one, and makes them interchangeable. Python's duck typing and first-class functions make this pattern particularly elegant - strategies can be simple functions or classes.

## When to Use

- When you have multiple ways to perform the same task
- When you want to avoid conditional statements for selecting algorithms
- When you want to add new algorithms without modifying existing code
- Common use cases: compression algorithms, sorting strategies, payment methods, validation rules

## How It Works

1. **Context** holds a reference to a Strategy object
2. **Strategy** defines the interface (ABC or duck typing)
3. **Concrete Strategies** implement specific algorithms
4. Context delegates work to the strategy object
5. Strategies can be swapped at runtime

## Benefits

- **Flexibility**: Switch algorithms at runtime
- **Extensibility**: Add new strategies without modifying existing code
- **Separation of Concerns**: Algorithm logic separated from context
- **Eliminates Conditionals**: No need for if/elif chains to choose algorithms
