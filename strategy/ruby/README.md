# Strategy Pattern - Ruby

## Overview

The Strategy pattern defines a family of algorithms, encapsulates each one, and makes them interchangeable. Ruby's duck typing makes this pattern particularly elegant - strategies just need to implement the required method, no inheritance needed.

## When to Use

- When you have multiple ways to perform the same task
- When you want to avoid conditional statements for selecting algorithms
- When you want to add new algorithms without modifying existing code
- Common use cases: compression algorithms, sorting strategies, payment methods, validation rules

## How It Works

1. **Context** holds a reference to a Strategy object (via `@strategy`)
2. **Strategy** defines the interface implicitly through duck typing
3. **Concrete Strategies** implement the required method (`compress`)
4. Context delegates work to the strategy object
5. Strategies can be swapped at runtime using `strategy=` accessor

## Benefits

- **Flexibility**: Switch algorithms at runtime
- **Extensibility**: Add new strategies without modifying existing code
- **Separation of Concerns**: Algorithm logic separated from context
- **Eliminates Conditionals**: No need for if/case statements

## Key Points

- No need for explicit interfaces - duck typing handles it
- Use `attr_accessor` for easy strategy assignment
- Strategies can be any object that responds to the required method
- Very Ruby-like and idiomatic
