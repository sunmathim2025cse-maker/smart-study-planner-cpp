#include <iostream>
#include <vector>
using namespace std;

struct Task {
    string subject;
    string description;
    int priority;
    bool completed;
};

vector<Task> tasks;

string getPriority(int p) {
    if(p == 1) return "High";
    else if(p == 2) return "Medium";
    else return "Low";
}

void addTask() {

    Task t;

    cout << "\n---- Add New Task ----\n";

    cout << "Subject: ";
    cin >> t.subject;

    cout << "Task Description: ";
    cin >> t.description;

    cout << "Priority (1-High 2-Medium 3-Low): ";
    cin >> t.priority;

    t.completed = false;

    tasks.push_back(t);

    cout << "\nTask added successfully!\n";
}

void viewTasks() {

    if(tasks.empty()) {
        cout << "\nNo tasks available\n";
        return;
    }

    cout << "\n===== TASK LIST ======\n";

    for(int i = 0; i < tasks.size(); i++) {

        cout << "\nTask ID: " << i+1 << endl;
        cout << "Subject: " << tasks[i].subject << endl;
        cout << "Description: " << tasks[i].description << endl;
        cout << "Priority: " << getPriority(tasks[i].priority) << endl;
        cout << "Status: " << (tasks[i].completed ? "Completed" : "Pending") << endl;
    }
}

void markCompleted() {

    int id;

    if(tasks.empty()) {
        cout << "\nNo tasks to update\n";
        return;
    }

    viewTasks();

    cout << "\nEnter Task ID to mark completed: ";
    cin >> id;

    if(id < 1 || id > tasks.size()) {
        cout << "Invalid Task ID\n";
        return;
    }

    tasks[id-1].completed = true;

    cout << "Task marked as completed!\n";
}

int main() {

    int choice;

    while(true) {

        cout << "\n==============================\n";
        cout << "      SMART STUDY PLANNER     \n";
        cout << "==============================\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task Completed\n";
        cout << "4. Exit\n";
        cout << "==============================\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                markCompleted();
                break;

            case 4:
                cout << "\nExiting program...\n";
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }
}
