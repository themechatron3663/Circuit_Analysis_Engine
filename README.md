

\# Circuit Analysis Engine



A C++ engineering application for electrical circuit analysis and calculation.



\## Current Features



\### 1. Ohm's Law Calculator

\- Accepts current in Amperes.

\- Accepts resistance in Ohms.

\- Calculates voltage in Volts.

\- Validates zero and negative resistance.

\- Handles invalid numeric input.



\## Formula



V = I × R



Where:

\- V = Voltage (Volts)

\- I = Current (Amperes)

\- R = Resistance (Ohms)



\## Technology Stack

\- C++

\- Microsoft Visual C++ Compiler (MSVC)

\- Git and GitHub



\## Build Instructions



```cmd

cl /EHsc src\\main.cpp /Fe:CircuitEngine.exe

```



\## Run



```cmd

CircuitEngine.exe

```



\## Testing



| Test | Expected Result | Status |

|---|---|---|

| 2 A, 5 Ohms | 10 V | PASS |

| 2 A, 0 Ohms | Error | PASS |

| Invalid input | Error | PASS |



\## Project Status



Version 0.1.0 - Initial Ohm's Law implementation.



