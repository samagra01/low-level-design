# Strategy Pattern - C++

## Overview

The Strategy pattern defines a family of algorithms, encapsulates each one, and makes them interchangeable. Strategy lets the algorithm vary independently from clients that use it. This pattern is useful when you have multiple ways to perform a task and want to choose the algorithm at runtime.

## When to Use

- When you have multiple ways to perform the same task
- When you want to avoid conditional statements for selecting algorithms
- When you want to add new algorithms without modifying existing code
- Common use cases: compression algorithms, sorting strategies, payment methods, validation rules

## How It Works

1. **Context** holds a reference to a Strategy object
2. **Strategy** defines the interface for all supported algorithms
3. **Concrete Strategies** implement specific algorithms
4. Context delegates work to the strategy object instead of implementing it directly
5. Strategies can be swapped at runtime

## Implementation

The example demonstrates compression strategies (ZIP, GZIP, LZ4). The `DataExporter` can switch between different compression algorithms without changing its code.

### Key Components

- **CompressionStrategy**: Abstract interface defining the compression contract
- **ZipStrategy, GzipStrategy, Lz4Strategy**: Concrete implementations
- **DataExporter**: Context that uses a strategy to compress data

## Benefits

- **Flexibility**: Switch algorithms at runtime
- **Extensibility**: Add new strategies without modifying existing code
- **Separation of Concerns**: Algorithm logic separated from context
- **Eliminates Conditionals**: No need for if/switch statements to choose algorithms

## Trade-offs

- Increases number of classes
- Clients must be aware of different strategies
- Communication overhead between context and strategy
