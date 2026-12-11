
# Circuit Analysis Engine

A modular C++ engineering application for electrical circuit analysis and calculation.

## Current Features

### 1. Ohm's Law Calculator
- Accepts current in Amperes.
- Accepts resistance in Ohms.
- Calculates voltage in Volts.
- Validates zero and negative resistance.
- Handles invalid numeric input.

### 2. Series Resistance Calculator
- Accepts any number of resistors.
- Calculates total equivalent series resistance.
- Validates resistor inputs.

### 3. Parallel Resistance Calculator
- Accepts any number of resistors.
- Calculates total equivalent parallel resistance.
- Validates resistor inputs.

## Formulas

**Ohm's Law**

V = I × R

**Series Resistance**

R_total = R1 + R2 + ... + Rn

**Parallel Resistance**

1/R_total = 1/R1 + 1/R2 + ... + 1/Rn

## Project Architecture

- `src/main.cpp` - Application interface and input handling.
- `src/circuit.cpp` - Circuit calculation implementations.
- `include/circuit.hpp` - Function declarations.

## Technology Stack

- C++
- Standard Template Library (STL)
- Microsoft Visual C++ Compiler (MSVC)
- Git and GitHub

## Build Instructions

```cmd
cl /EHsc /I include src\main.cpp src\circuit.cpp /Fe:CircuitEngine.exe
```

## Run

```cmd
CircuitEngine.exe
```

## Testing

| Test | Expected Result | Status |
|---|---|---|
| 2 A, 5 Ohms | 10 V | PASS |
| 2 A, 0 Ohms | Error | PASS |
| Invalid Ohm's Law input | Error | PASS |
| Series: 6, 3, 2 Ohms | 11 Ohms | PASS |
| Parallel: 6, 3, 2 Ohms | 1 Ohm | PASS |
| Zero-ohm resistor input | Error | PASS |

## Project Status

**Version 0.3.0** - Modular architecture with Ohm's Law, series resistance, and parallel resistance calculators.
