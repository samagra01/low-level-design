# Command Pattern - Python

## Overview

The Command pattern encapsulates a request as an object, thereby letting you parameterize clients with different requests, queue or log requests, and support undoable operations. The invoker is decoupled from the receiver that performs the actual work.

## When to Use

- When you want to parameterize objects by an action to perform
- When you need to queue requests, log them, or support undo/redo
- When you want to decouple the object that invokes the operation from the one that knows how to perform it
- Common use cases: GUI buttons, macro recording, transaction systems, job queues

## How It Works

1. **Command** defines an interface with `execute()` (and optionally `undo()`)
2. **ConcreteCommand** holds a reference to the receiver and implements execute (and undo)
3. **Invoker** holds a command and calls its `execute()` when requested
4. **Receiver** performs the actual work when the command executes
5. Client creates concrete commands and passes them to the invoker

## Implementation

The example uses a remote control (invoker) and a light (receiver). Commands turn the light on or off; the invoker can execute commands and undo the last one via a history list.

### Key Components

- **Command**: Abstract base class with `execute()` and `undo()`
- **LightOnCommand, LightOffCommand**: Concrete commands that call the light
- **RemoteControl**: Invoker that executes commands and keeps history for undo
- **Light**: Receiver that performs the actual on/off actions

## Benefits

- Decouples invoker from receiver
- Easy to add new commands without changing existing code
- Supports undo/redo by storing command history
- Commands can be queued, logged, or executed later

## Trade-offs

- More classes for each action
- Memory for storing history (undo stack)
- Slight indirection between invoker and receiver
