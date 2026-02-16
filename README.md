# Design Patterns Collection

A practical reference for common design patterns implemented in C++, Python, and Ruby. Each pattern includes multiple variations and real-world examples you can actually run.

## What's Inside

- **Singleton** - Different ways to ensure a single instance (lazy init, eager, thread-safe options)
- **Factory** - Creating objects without exposing instantiation logic (simple factory, factory method, abstract factory)
- **Strategy** - Swapping algorithms at runtime without changing client code
- **Observer** - Event-driven communication between objects (pub/sub style)
- **State** - Managing behavior that changes based on internal state
- **Command** - Encapsulating requests as objects (invoker, receiver, undo support)

Each pattern folder has its own README with implementation notes and when to use each variation.

## Quick Start

Pick a pattern, pick a language, and run the examples. Here's how:

### C++

Compile and run:
```bash
# Navigate to the pattern you want
cd singleton/cpp

# Compile (using Meyers singleton as example)
g++ -std=c++17 logger_meyers.cpp -o logger

# Run it
./logger
```

### Python

Just run it directly:
```bash
# Navigate to the pattern
cd singleton/python

# Run any example
python3 logger_new.py
```

### Ruby

Same deal:
```bash
# Navigate to the pattern
cd singleton/ruby

# Execute
ruby logger_basic.rb
```

## Structure

Each pattern has three language folders (`cpp/`, `python/`, `ruby/`) with working examples. Most patterns include multiple implementation approaches—check the README in each pattern folder for details.
