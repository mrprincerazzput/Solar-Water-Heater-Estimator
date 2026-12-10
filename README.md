# ☀️ Solar Water Heater Savings Estimator

A C++ console-based application designed to estimate the annual financial savings of installing a solar water heater. The project uses Object-Oriented Programming concepts, including function overloading, constant members, structures, and exception handling.

## 📌 Project Overview

The Solar Water Heater Savings Estimator calculates the estimated yearly electricity cost savings based on heater capacity, daily usage, and weather conditions.

It also calculates the initial heater investment and estimates the payback period required to recover the installation cost through annual savings.

## ✨ Key Features

- **Function Overloading:** Three overloaded `saving()` functions for different calculation scenarios.
- **Constant Members:** Fixed electricity tariff and system efficiency.
- **Structures:** Stores site information, including location, capacity, daily usage, and weather factor.
- **Exception Handling:** Handles invalid inputs using `try`, `throw`, and `catch`.
- **Savings Calculation:** Estimates annual financial savings.
- **Payback Period:** Calculates the estimated time required to recover the heater cost.
- **Formatted Output:** Generates a clean and readable savings report.

## 🛠️ Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Visual Studio Code
- Git
- GitHub

## 📚 OOP Concepts Implemented

| Concept | Implementation |
|---|---|
| Classes & Objects | `Estimator` class |
| Structures | `Site` structure |
| Function Overloading | Three `saving()` functions |
| Constant Members | Tariff and efficiency |
| Encapsulation | Private data members |
| Exception Handling | `try`, `throw`, `catch` |
| Libraries & I/O Formatting | `iostream`, `iomanip`, `string`, `stdexcept` |

## ⚙️ Calculation Parameters

| Parameter | Value |
|---|---:|
| Electricity Tariff | ₹8.00 per unit |
| System Efficiency | 0.75 |
| Energy Factor | 0.04 |

### Calculation Formulas

**1. Annual Savings (Capacity Only)**

Annual savings = Capacity × Energy Factor × 365 × Tariff × Efficiency

**2. Annual Savings (Capacity and Usage)**

Annual savings = Capacity × Usage × Energy Factor × 365 × Tariff × Efficiency

**3. Annual Savings (Including Weather Factor)**

Annual savings = Capacity × Usage × Energy Factor × 365 × Tariff × Efficiency × Weather Factor

**4. Payback Period**

Payback Period = Heater Cost / Yearly Savings

*Note: These are simplified estimation formulas used by the project.*

## 🚀 Getting Started

### Prerequisites

- C++ compiler (GCC/G++)
- Visual Studio Code (recommended)

### Installation and Execution

**Step 1: Clone the repository**

```bash
git clone https://github.com/mrprincerazzput/Solar-Water-Heater-Estimator.git
```

**Step 2: Navigate to the project directory**

```bash
cd Solar-Water-Heater-Estimator
```

**Step 3: Compile the program**

```bash
g++ main.cpp -o estimator
