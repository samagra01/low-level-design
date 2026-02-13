# State Pattern - Ruby

## Overview

The State pattern allows an object to alter its behavior when its internal state changes. The object will appear to change its class. Ruby's dynamic nature and duck typing make state transitions particularly clean and elegant.

## When to Use

- When an object's behavior depends on its state and it must change at runtime
- When you have many conditional statements that depend on object's state
- When state-specific behavior changes frequently
- Common use cases: vending machines, TCP connection states, document workflows, game character states

## How It Works

1. **Context** (VendingMachine) maintains `@state` instance variable
2. **State** interface defined implicitly through duck typing
3. **Concrete States** implement behavior for specific states
4. Context delegates requests to current state object via `@state`
5. States transition by assigning new state to `@machine.state`

## State Transitions

```
IdleState → (insert_coin) → HasCoinState
HasCoinState → (select_item) → DispensingState
DispensingState → (dispense) → IdleState
```

## Key Components

- **VendingMachine (Context)**: Maintains current state, delegates operations
- **VendingState**: Abstract interface for state-specific behavior
- **IdleState, HasCoinState, DispensingState**: Concrete state implementations

## Benefits

- **Eliminates Conditionals**: Replaces large if/elsif chains
- **Localizes State-Specific Behavior**: Each state class contains its own logic
- **Makes State Transitions Explicit**: Easy to see all possible transitions
- **Open/Closed Principle**: Add new states without modifying existing code
- **Single Responsibility**: Each state class handles one state

## Trade-offs

- **More Classes**: Increases number of classes in system
- **State Transition Logic**: Can be scattered across state classes
- **Overhead**: Small performance overhead from indirection
