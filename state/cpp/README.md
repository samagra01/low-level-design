# State Pattern - C++

## Overview

The State pattern allows an object to alter its behavior when its internal state changes. The object will appear to change its class. This pattern is particularly useful when an object's behavior depends on its state, and the number of states is large, making conditionals unwieldy.

## When to Use

- When an object's behavior depends on its state and it must change at runtime
- When you have many conditional statements that depend on object's state
- When state-specific behavior changes frequently
- Common use cases: vending machines, TCP connection states, document workflows, game character states

## How It Works

1. **Context** maintains a reference to the current state object
2. **State** interface defines methods that represent state-specific behavior
3. **Concrete States** implement behavior for specific states
4. Context delegates requests to current state object
5. States can transition to other states by changing Context's state reference

## Implementation Example

The vending machine example demonstrates three states:
- **IdleState**: Waiting for coin insertion
- **HasCoinState**: Coin inserted, waiting for item selection
- **DispensingState**: Item selected, dispensing product

### State Transitions

```
IdleState → (insert coin) → HasCoinState
HasCoinState → (select item) → DispensingState
DispensingState → (dispense) → IdleState
```

## Key Components

- **VendingMachine (Context)**: Maintains current state, delegates operations
- **VendingState**: Abstract interface for state-specific behavior
- **IdleState, HasCoinState, DispensingState**: Concrete state implementations

## Benefits

- **Eliminates Conditionals**: Replaces large if/switch statements
- **Localizes State-Specific Behavior**: Each state class contains its own logic
- **Makes State Transitions Explicit**: Easy to see all possible transitions
- **Open/Closed Principle**: Add new states without modifying existing code
- **Single Responsibility**: Each state class handles one state

## Trade-offs

- **More Classes**: Increases number of classes in system
- **State Transition Logic**: Can be scattered across state classes
- **Overhead**: Small performance overhead from indirection

## Comparison with Alternatives

- **If/Else Chains**: Hard to maintain, violates Open/Closed Principle
- **State Machine Libraries**: More powerful but heavier weight
- **State Pattern**: Clean OOP solution, good for moderate complexity
