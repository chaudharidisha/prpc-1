#include <iostream>
#include <vector>

using namespace std;

// Class Template
template <class T>
class MemoryCalculate
{
    T id;
    string name;

public:
    // Constructor
    MemoryCalculate(T i, string n)
    {
        id = i;
        name = n;
    }

    // Display Student Details
    void display()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }

    // Return Student ID
    T getId()
    {
        return id;
    }
};

int main()
{
    vector<MemoryCalculate<int>> students;

    int choice, id;
    string name;

    do
    {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "Enter Student ID: ";
            cin >> id;

            cout << "Enter Student Name: ";
            cin >> ws;
            getline(cin, name);

            students.push_back(MemoryCalculate<int>(id, name));

            cout << "Student Added Successfully!\n";
            break;
        }

        case 2:
        {
            if (students.empty())
            {
                cout << "No Students Found!\n";
            }
            else
            {
                cout << "\nStudent List:\n";

                for (int i = 0; i < students.size(); i++)
                {
                    students[i].display();
                    cout << "----------------\n";
                }
            }
            break;
        }

        case 3:
        {
            cout << "Enter Student ID to Remove: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].getId() == id)
                {
                    students.erase(students.begin() + i);
                    cout << "Student Removed Successfully!\n";
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "Student Not Found!\n";
            }
            break;
        }

        case 4:
        {
            cout << "Enter Student ID to Search: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].getId() == id)
                {
                    cout << "\nStudent Found!\n";
                    students[i].display();
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "Student Not Found!\n";
            }
            break;
        }

        case 5:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}