🧠 Virtual Memory Management System

📌 Project Overview

This project presents a simulation of a **Virtual Memory Management System** developed as part of the Operating Systems course (CIA3).
The system demonstrates how logical addresses are translated into physical addresses using paging, page tables, and the Memory Management Unit (MMU).

The implementation helps in understanding memory allocation, address mapping, and page replacement strategies used in modern operating systems.

 🎯 Objectives

* Understand logical and physical address translation
* Study paging and segmentation concepts
* Simulate page table mapping
* Analyze page replacement algorithms (FIFO, LRU, Optimal)
* Evaluate performance using page fault analysis

 ⚙️ Technologies Used

* HTML, CSS, JavaScript (Frontend)
* C Programming (Backend Simulation)
* Visual Studio Code / Dev-C++
* Windows / Linux

 🚀 Features

* Logical address input and translation
* Page number and offset calculation
* Page table mapping
* Physical address generation
* Simulation of page replacement algorithms
* Performance analysis using page faults

🏗️ System Working

1. User enters logical address and page size
2. Address is divided into **page number + offset**
3. MMU checks page table for frame mapping
4. Physical address is generated
5. If page not present → page fault occurs

▶️ How to Run

Frontend

1. Open `Frontend.html` in browser
2. Enter logical address and parameters
3. View translated output

Backend (C Program)

1. Compile using GCC / Dev-C++
2. Run the program
3. Enter logical address, page size, and page table values
4. View calculated physical address

📊 Results

The project compares FIFO, LRU, and Optimal page replacement algorithms.
LRU provided a balanced performance with reduced page faults, while Optimal achieved minimum theoretical faults.

🌍 Impact

* Improves understanding of memory optimization
* Supports multitasking concepts
* Demonstrates real OS memory management behavior
* Contributes to efficient resource utilization

👩‍💻 Authors

* Srujani V
* Theertha J
* Sooraj S

🏫 Academic Details

Course: Operating System (CSE432P)
Institution: CHRIST (Deemed to be University)
Academic Year: 2025–26
