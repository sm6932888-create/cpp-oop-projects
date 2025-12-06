#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student
{
    string name;
    int age;
    float grade;

public:
    Student(string n, int a, float g)
    {
        name = n;
        age = a;
        grade = g;
        cout << "Student created\n";
    }
    ~Student()
    {
        cout << "Student destroyed\n";
    }
    void set(string n, int a, float g)
    {
        name = n;
        age = a;
        grade = g;
    }
    void show()
    {
        cout << "Name = " << name << "\n"
             << "Age = " << age << "\n"
             << "Grade = " << grade << "\n"
             << "---------------------------\n";
    }
    float getgrade() const { return grade; }
};

int main()
{
    vector<Student> students;
    cout << "--------WELCOME!-------\n";
    int choice;
    do
    {
        cout << "1. Add Student\n2. Display All Students\n3. Average\n4. Exit\n";
        cout << "-------ENTER YOUR CHOICE-------\n";
        cin >> choice;
        if (choice == 1)
        {
            int n;
            cout << "HOW MANY STUDENT YOU WANT TO ADD?\n";
            cin >> n;
            string s;
            int a;
            float g;
            cout << "ENTER STUDENTS DETAILS\n";
            for (int i = 0; i < n; i++)
            {
                cin >> ws;
                getline(cin, s);
                cin >> a >> g;
                students.emplace_back(s, a, g);
            }
        }
        else if (choice == 2)
        {
            for (auto &b : students)
            {
                b.show();
            }
        }
        else if (choice == 3)
        {
            if (students.empty())
            {
                cout << "No students added yet!\n";
            }
            else
            {
                float sum = 0;
                for (int i = 0; i < students.size(); i++)
                {
                    sum += students[i].getgrade();
                }
                float avg = sum / students.size();
                cout << "Average = " << avg << "\n";
            }
        }

    } while (choice != 4);
    cout << "--------THANKS!---------\n";
}