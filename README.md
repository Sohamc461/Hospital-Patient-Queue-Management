<h1 align="center">🏥 Hospital Patient Queue Management System</h1>

<p align="center">
  <b>A Simple Queue-Based Patient Management System Using C</b>
  <br>
  Implemented using Data Structures and Algorithms
</p>
---

## 📌 About the Project

The **Hospital Patient Queue Management System** is a menu-driven C application designed to manage patient registration and their service order in a hospital.

It uses the **Queue data structure**, implemented with a **Singly Linked List**, to maintain patients in the order they arrive. The system follows the FIFO (First In, First Out) principle, ensuring that the patient registered first gets served first.

This project demonstrates how fundamental data structures can be applied to solve real-world management problems.

## ✨ Features

- **Patient Registration:** Register new patients with their ID, name, age, and health problem.
- **Serve Next Patient:** Process the next patient according to the queue order.
- **Display Waiting List:** View all currently waiting patients.
- **Search Patient:** Find a patient using their unique ID.
- **Patient Count:** Check the total number of patients waiting.
- **Dynamic Memory Management:** Allocate and release memory as patients enter and leave the queue.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Data Structure:** Queue
- **Implementation:** Singly Linked List
- **Memory Management:** Dynamic Memory Allocation (`malloc()` and `free()`)
- **Compiler:** GCC

## 🧠 DSA Concepts Implemented

| Concept                   | Application                            |
| ------------------------- | -------------------------------------- |
| Queue                     | Manages patient service order          |
| FIFO Principle            | Maintains registration order           |
| Linked List               | Stores patient information dynamically |
| Enqueue                   | Adds a new patient                     |
| Dequeue                   | Serves the next patient                |
| Traversal                 | Displays and searches patient records  |
| Dynamic Memory Allocation | Manages memory during execution        |

## ⚙️ How It Works

The system maintains two pointers:

- **Front:** Points to the first patient waiting in the queue.
- **Rear:** Points to the last patient in the queue.

When a new patient registers, the patient is added at the rear. When a patient is served, the patient at the front is removed.

This ensures that patients are served in their registration order.

## ▶️ Getting Started

### Prerequisites

You need a C compiler such as GCC to compile and run the program.

### Compilation

Open the terminal in the project directory and execute:

```bash
gcc main.c -o hospital_queue
```

### Run the Program

**Windows:**

```bash
hospital_queue.exe
```

**Linux / macOS:**

```bash
./hospital_queue
```

## 📋 Application Menu

```text
====================================
     HOSPITAL PATIENT MANAGEMENT
====================================
1. Register New Patient
2. Serve Next Patient
3. Display Waiting Patients
4. Search Patient
5. Count Waiting Patients
6. Exit
====================================
Enter your choice:
```

## ⏱️ Time Complexity

| Operation          | Time Complexity |
| ------------------ | --------------- |
| Register Patient   | O(1)            |
| Serve Next Patient | O(1)            |
| Display Patients   | O(n)            |
| Search Patient     | O(n)            |
| Count Patients     | O(1)            |

## 🎯 Learning Outcomes

Through this project, I explored:

- Practical implementation of the Queue data structure.
- Understanding and applying the FIFO principle.
- Working with singly linked lists and pointers.
- Dynamic memory allocation and deallocation in C.
- Implementing basic data structure operations in a menu-driven application.

## 🚀 Future Improvements

- Priority-based patient handling for emergency cases.
- Patient record updating and deletion.
- File handling for persistent patient records.
- Improved patient information management.

---

<p align="center">
  <b>Developed as a Data Structures and Algorithms (DSA) Project.</b>
  <br>
  Made with C 
</p>
&#x20; Made with C 
</p>
