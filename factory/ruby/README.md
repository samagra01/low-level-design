# Factory Pattern - Ruby

## Overview

The Factory pattern provides an interface for creating objects without specifying their exact classes. Ruby's duck typing and dynamic nature make factory patterns elegant and flexible, often without needing explicit interfaces.

## When to Use

- When you don't know beforehand the exact types of objects your code will work with
- When you want to provide a library of products and reveal only their interfaces
- When you want to extend your code with new product types without breaking existing code
- Common use cases: UI components, notification systems, database drivers, plugin systems

## Implementation Variations

| File | Pattern | Description | When to use |
|------|---------|-------------|-------------|
| notification_factory.rb | Simple Factory | Single factory class with type-based creation | Simple cases, few product types |
| notification_factory_method.rb | Factory Method | Subclasses decide which concrete class to instantiate | When creation logic varies by subclass |
| notification_abstract_factory.rb | Abstract Factory | Creates families of related objects | When products come in families (themes, platforms) |

## Key Points

- Decouples object creation from object usage
- Centralizes creation logic
- Makes code more maintainable and testable
- Ruby's duck typing eliminates need for explicit interfaces
- `case` statements make factory methods readable
