#include <iostream>
#include <string>
using namespace std;

#define MAX 20  // maximum number of patients in queue

class Patient {
public:
    int id;
    string name;
    int age;
    string problem;
};

class PatientQueue {
private:
    Patient queue[MAX];
    int front;
    int rear;

public:
    PatientQueue() {
        front = -1;
        rear = -1;
    }

    bool isFull() {
        return rear == MAX - 1;
    }

    bool isEmpty() {
        return (front == -1 || front > rear);
    }

    void registerPatient(int &nextId) {
        if (isFull()) {
            cout << "Queue is FULL! Cannot register more patients.\n";
            return;
        }

        Patient p;
        p.id = nextId++;

        cout << "\n--- Register New Patient ---\n";
        cin.ignore();
        cout << "Patient Name: ";
        getline(cin, p.name);

        cout << "Age: ";
        cin >> p.age;
        cin.ignore();

        cout << "Problem (short description): ";
        getline(cin, p.problem);

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = p;

        cout << "Patient registered successfully! Assigned ID: " << p.id << "\n";
    }

    void servePatient() {
        if (isEmpty()) {
            cout << "No patients in the queue.\n";
            return;
        }

        Patient p = queue[front];
        cout << "\n--- Calling Next Patient ---\n";
        cout << "Patient ID: " << p.id << "\n";
        cout << "Name      : " << p.name << "\n";
        cout << "Age       : " << p.age << "\n";
        cout << "Problem   : " << p.problem << "\n";
        cout << "-> Please go to the doctor's room.\n";

        front++;

        if (front > rear) {
            front = -1;
            rear = -1;
        }
    }

    void displayWaitingList() {
        if (isEmpty()) {
            cout << "No patients are currently waiting.\n";
            return;
        }

        cout << "\n--- Waiting Patients ---\n";
        cout << "ID\tName\t\tAge\tProblem\n";
        cout << "----------------------------------------------\n";

        for (int i = front; i <= rear; i++) {
            cout << queue[i].id << "\t"
                 << queue[i].name << "\t\t"
                 << queue[i].age << "\t"
                 << queue[i].problem << "\n";
        }
    }

    void showCount() {
        if (isEmpty()) {
            cout << "Number of patients waiting: 0\n";
        } else {
            int count = rear - front + 1;
            cout << "Number of patients waiting: " << count << "\n";
        }
    }
};

int main() {
    PatientQueue pq;
    int choice;
    int nextId = 1;

    cout << "\n===== HOSPITAL OP QUEUE SIMULATION =====\n";

    while (true) {
        cout << "\n------------- MENU -------------\n";
        cout << "1. Register New Patient (Enqueue)\n";
        cout << "2. Call Next Patient (Dequeue)\n";
        cout << "3. Display Waiting Patients\n";
        cout << "4. Show Number of Patients Waiting\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                pq.registerPatient(nextId);
                break;
            case 2:
                pq.servePatient();
                break;
            case 3:
                pq.displayWaitingList();
                break;
            case 4:
                pq.showCount();
                break;
            case 5:
                cout << "Exiting Hospital Queue Simulation...\n";
                return 0;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    }
}

