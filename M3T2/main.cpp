#include <iostream>
#include <vector>
#include <string>
using namespace std;

template <typename T>
class Stack {
private:
    vector<T> data;
public:
    void push(const T& value) {
        data.push_back(value);
    }

    T pop() {
        if (data.empty()) {
            throw runtime_error("Stack is empty!");
        }
        T value = data.back();
        data.pop_back();
        return value;
    }

    bool isEmpty() const {
        return data.empty();
    }

    T findLongest() const {
        if (data.empty()) {
            throw runtime_error("Stack is empty!");
        }
        T longest = data[0];
        for (const auto& s : data) {
            if (s.size() > longest.size()) longest = s;
        }
        return longest;
    }

    void display() const {
        for (auto it = data.rbegin(); it != data.rend(); ++it) {
            cout << *it << endl;
        }
    }
};

int main() {
    Stack<string> s;
    int choice;

    while (true) {
        cout << "\n1. Push string\n2. Pop string\n3. Display stack\n4. Find longest string\n5. Exit\nChoice: ";
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Enter a number from 1 to 5.\n";
            continue;
        }
        cin.ignore();

        if (choice == 1) {
            string str;
            cout << "Enter a string (max 100 chars): ";
            getline(cin, str);
            if (str.empty()) {
                cout << "Empty string is not allowed.\n";
                continue;
            }
            if (str.size() > 100) {
                cout << "String too long. Max 100 characters.\n";
                continue;
            }
            s.push(str);
        }
        else if (choice == 2) {
            try {
                string popped = s.pop();
                cout << "Popped: " << popped << endl;
            }
            catch (const runtime_error& e) {
                cout << e.what() << endl;
            }
        }
        else if (choice == 3) {
            if (s.isEmpty()) cout << "Stack is empty.\n";
            else s.display();
        }
        else if (choice == 4) {
            try {
                cout << "Longest string: " << s.findLongest() << endl;
            }
            catch (const runtime_error& e) {
                cout << e.what() << endl;
            }
        }
        else if (choice == 5) {
            break;
        }
        else {
            cout << "Invalid choice. Enter a number from 1 to 5.\n";
        }
    }

    return 0;
}