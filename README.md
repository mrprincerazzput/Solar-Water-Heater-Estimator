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

SOLAR WATER HEATER SAVINGS ESTIMATOR

Enter location: Jaipur
Enter heater capacity (litres): 100
Enter daily usage: 2
Enter weather factor (0-1): 0.8
Enter heater cost (Rs.): 25000

       SOLAR WATER HEATER ESTIMATOR

Location        : Jaipur
Capacity        : 100.00 litres
Daily Usage     : 2.00
Weather Factor  : 0.80
...................................
Yearly Saving   : Rs. 14016.00
Heater Cost     : Rs. 25000.00
Payback Period  : 1.78 years

Report generated successfully!


🎯 Project Objective

The main objective is to demonstrate the practical implementation of C++ Object-Oriented Programming concepts through a real-world-inspired energy savings estimation application.

👨‍💻 Author

Prince Kumar

B.Tech – Artificial Intelligence & Data Science

GitHub: @mrprincerazzput


