# Observer Pattern - Python

## Overview

The Observer pattern defines a one-to-many dependency between objects so that when one object changes state, all its dependents are notified and updated automatically. Python's first-class functions and dynamic nature make observer implementations particularly flexible.

## When to Use

- When changes to one object require updating multiple dependent objects
- When you want to decouple the subject from its observers
- When you need to notify objects without making assumptions about who they are
- Common use cases: event systems, model-view architectures, stock tickers, UI frameworks

## Implementation Variations

| File | Style | Description | When to use |
|------|-------|-------------|-------------|
| event_bus.py | Callback-based | Uses callables (functions/lambdas) | Simple event systems, functional style |
| stock_ticker.py | Classic OOP | Traditional Subject/Observer with ABC | Type-safe, explicit observer contracts |

### Event Bus (Callback-based)
Uses Python's callable protocol. Observers can be functions, lambdas, or callable objects. Very flexible and Pythonic.

### Classic Observer
Uses `abc.ABC` for explicit interfaces. More type-safe and follows traditional OOP principles. Better for complex scenarios.

## How It Works

1. **Subject** maintains a list of observers
2. **Observers** register themselves with the subject
3. When subject's state changes, it calls `notify()`
4. `notify()` iterates through observers and calls their `update()` method
5. Observers can query subject's state and react accordingly

## Key Components

- **Subject**: Object being observed, maintains observer list
- **Observer**: Interface for objects that should be notified
- **ConcreteObserver**: Implements update logic
- **ConcreteSubject**: Implements notification mechanism

## Benefits

- **Loose Coupling**: Subject doesn't know concrete observer classes
- **Dynamic Relationships**: Add/remove observers at runtime
- **Broadcast Communication**: One change notifies many observers
- **Open/Closed Principle**: Add new observers without modifying subject

## Trade-offs

- Unexpected updates: Observers may not know about each other
- Performance: Notifying many observers can be slow
- Memory leaks: Must properly detach observers
- Order of notifications: Not guaranteed, can cause issues
