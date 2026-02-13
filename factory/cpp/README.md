# Factory Pattern - C++

## Overview

The Factory pattern provides an interface for creating objects without specifying their exact classes. It encapsulates object creation logic and allows the system to be independent of how objects are created, composed, and represented.

## When to Use

- When you don't know beforehand the exact types of objects your code will work with
- When you want to provide a library of products and reveal only their interfaces
- When you want to extend your code with new product types without breaking existing code
- Common use cases: UI components, notification systems, database drivers

## Implementation Variations

| File | Pattern | Description | When to use |
|------|---------|-------------|-------------|
| notification_factory.cpp | Simple Factory | Single factory class with type-based creation | Simple cases, few product types |
| notification_factory_method.cpp | Factory Method | Subclasses decide which concrete class to instantiate | When creation logic varies by subclass |
| notification_abstract_factory.cpp | Abstract Factory | Creates families of related objects | When products come in families (themes, platforms) |

### Simple Factory
A single factory class contains all creation logic. Simple but violates Open/Closed Principle when adding new types.

### Factory Method
Each creator subclass implements its own factory method. Follows Open/Closed Principle - add new creators without modifying existing code.

### Abstract Factory
Provides an interface for creating families of related objects. Ensures products from the same family are used together.

## Key Points

- Decouples object creation from object usage
- Centralizes creation logic
- Makes code more maintainable and testable
- Abstract Factory ensures product compatibility within families
