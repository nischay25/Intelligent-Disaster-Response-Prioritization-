# Intelligent Disaster Response Prioritization Console

## Overview

The Intelligent Disaster Response Prioritization Console is a high-performance C++ application designed to support efficient disaster management and emergency decision-making.  

The system processes multiple disaster incidents, evaluates severity using predefined parameters, dynamically assigns priority, and optimizes emergency resource allocation.  

The application is built using Object-Oriented Programming (OOP) principles and Standard Template Library (STL) data structures to ensure modularity, scalability, execution speed, and memory efficiency.

---

## Project Objectives

- Design and develop an intelligent disaster prioritization system  
- Process and manage multiple disaster incidents efficiently  
- Automatically assess disaster severity using defined parameters  
- Dynamically compute priority for each disaster event  
- Allocate emergency resources in an optimized manner  
- Improve execution speed and reduce response delay  

---

## System Architecture

The system is structured into three core modules:

### Module 1: Incident Intake
- Accepts disaster details including type, location, casualties, damage level, and risk factor  
- Validates and structures input data  
- Stores incident information using object-oriented design  
- Forwards processed data to the severity assessment module  

### Module 2: Severity Assessment
- Calculates severity score using a weighted evaluation formula  
- Classifies incidents as Low, Medium, High, or Critical  
- Ensures consistent and scalable evaluation logic  
- Prepares structured output for dynamic priority computation  

### Module 3: Dynamic Priority Computation and Dispatch Engine
- Computes priority dynamically based on severity score  
- Utilizes STL `priority_queue` for efficient ranking  
- Dispatches highest-priority incidents first  
- Allocates available emergency resources  
- Updates system state after each dispatch  

---

## Technology Stack

- Programming Language: C++  
- Development Environment: Visual Studio Code  
- Compiler: g++  
- Core Concepts Implemented:
  - Object-Oriented Programming (Encapsulation and Modularity)
  - Standard Template Library (STL)
  - Priority Queue for dynamic ranking
  - Memory-efficient data handling
  - Modular software architecture design

---

## Severity Score Model

The severity score is calculated using a weighted formula:

Severity Score = (Casualties × 3) + (Damage Level × 2) + (Risk Factor × 2)

### Classification Criteria

- 0 – 20  → Low  
- 21 – 40 → Medium  
- 41 – 60 → High  
- 61 and above → Critical  

---

## System Workflow

1. Initialize available emergency resources  
2. Accept disaster incident inputs  
3. Calculate severity score  
4. Assign dynamic priority  
5. Insert incident into priority queue  
6. Dispatch highest-priority incident  
7. Allocate and update resources  
8. Display execution results  

---

## Performance and Optimization

- Optimized execution speed  
- Efficient memory management  
- Real-time dynamic priority handling  
- Modular design for maintainability and scalability  
- Benchmark comparison for performance validation  

---

## Limitations

- Console-based implementation  
- Uses simulated dataset  
- No integration with real-time disaster feeds  
- No database or networking support  
- Can be extended for enterprise-level deployment  

---

## Future Enhancements

- Web-based interface integration  
- Database-backed persistent storage  
- Real-time disaster data integration  
- GPS-based dispatch optimization  
- AI-driven predictive prioritization  

---

## Sample Input

Disaster Type: Fire  
Casualties: 12  
Damage Level: 8  
Risk Factor: 5  

---

## Sample Output

Severity Score: 67  
Priority Level: Critical  
Resources Allocated: 3 Fire Units, 2 Rescue Teams  

---

## Build and Execution Instructions

Step 1: Compile the program  
g++ main.cpp -o disaster  

Step 2: Run the executable  
./disaster  

---

## License

This project is developed for academic and educational purposes.
