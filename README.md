# Hospital OP Queue Simulation (C Program)

This project implements a hospital outpatient (OP) queue management system using a linear queue. The program follows the FIFO (First In, First Out) method to register and serve patients.

## Features
1. Register a new patient (enqueue)
2. Call the next patient (dequeue)
3. Display all waiting patients
4. Show the total number of patients waiting
5. Automatic patient ID allocation

## Data Structure Used
Linear Queue implemented using an array.

- front indicates the first patient in the queue
- rear indicates the last patient in the queue
- When a patient is served, front is incremented

## Files
- queue_simulation.c (main program file)

## How It Works
1. When a patient registers, they are added at the rear end of the queue.
2. When a patient is called, they are removed from the front.
3. If the queue becomes empty again, both front and rear are reset to -1.

## Menu Options
1. Register New Patient
2. Call Next Patient
3. Display Waiting Patients
4. Show Number of Patients Waiting
5. Exit

## How to Compile and Run
### Using GCC Terminal:
gcc queue_simulation.c -o queue
./queue

### Using Dev-C++ or CodeBlocks:
1. Open the file
2. Compile the code
3. Run the program

## Variables Used
- nextId: automatically assigns unique ID to every patient
- front: index of the first patient in queue
- rear: index of the last patient in queue

## Limitations
- Maximum capacity is 20 patients (defined by MAX value)
- No priority system (emergency patients are not prioritized)

## Conclusion
This program demonstrates the use of a linear queue for real-life hospital outpatient management. It follows FIFO and manages patient registration, serving, and queue monitoring effectively.
