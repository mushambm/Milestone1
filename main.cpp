#include <iostream>
#include <vector>
using namespace std;

struct Task {
    string name;
    bool completed;
};

vector<Task> tasks;

void addTask() {
    cin.ignore();
    string name;
    cout << "Enter task name: ";
    getline(cin, name);

    if (name.empty()) {
        cout << "Error: Task cannot be empty.\n";
        return;
    }

    tasks.push_back({name, false});
    cout << "Task added!\n";
}

void viewTasks() {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }

    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].name;
        if (tasks[i].completed)
            cout << " [Complete]";
        else
            cout << " [Incomplete]";
        cout << endl;
    }
}

void completeTask() {
    int choice;
    cout << "Enter task number to complete: ";
    cin >> choice;

    if (choice < 1 || choice > tasks.size()) {
        cout << "Invalid task number.\n";
        return;
    }

    tasks[choice - 1].completed = true;
    cout << "Task marked complete!\n";
}

int main() {
    int option;

    cout << "Welcome to TaskTracker!\n";

    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Complete Task\n";
        cout << "4. Exit\n";
        cout << "Choose an option: ";
        cin >> option;

        switch (option) {
            case 1: addTask(); break;
            case 2: viewTasks(); break;
            case 3: completeTask(); break;
            case 4: cout << "Goodbye!\n"; return 0;
            default: cout << "Invalid option.\n";
        }
    }
}
