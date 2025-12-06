#include <iostream>
#include <string>
#include <vector>
using namespace std;

class task
{
    string title;
    bool done = false;

public:
    task(const string &s)
    {
        title = s;
        done = false;
    }
    void show() const
    {
        cout << "-" << title << " ";
        if (done)
            cout << "DONE";
        cout << "\n";
    }
    void mark()
    {
        done = true;
    }
    string getTitle() { return title; }
};

int main()
{
    vector<task> Task;
    int choice;
    do
    {
        cout << "1. Add task\n2. Show tasks\n3. Mark as done\n4. Exit\n";
        cout << "---------ENTER YOUR CHOICE----------\n";
        cin >> choice;
        if (choice == 1)
        {
            string s;
            cout << "TASK NAME: ";
            cin >> ws;
            getline(cin, s);
            Task.emplace_back(s); // push_back(task(s));
        }
        else if (choice == 2)
        {
            if (Task.empty())
            {
                cout << "No tasks yet.\n";
            }
            else
            {
                for (auto &b : Task)
                {
                    b.show();
                }
            }
        }
        else if (choice == 3)
        {
            cout << "TASK NAME: \n";
            string s;
            cin >> ws;
            getline(cin, s);

            bool found = false;
            for (size_t i = 0; i < Task.size(); ++i)
            {
                if (Task[i].getTitle() == s)
                {
                    Task[i].mark();
                    cout << "Task marked as done.\n";
                    found = true;
                    break;
                }
                if (!found)
                    cout << "Task not found.\n";
            }
        }
    } while (choice != 4);
    cout << "-------THANKS!------\n";
}
