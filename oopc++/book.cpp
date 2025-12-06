#include <iostream>
#include <cstring>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class book
{
private:
    string title;
    string author;
    int year;

public:
    book(string t, string a, int y)
    {
        title = t;
        author = a;
        year = y;
    }
    string getTitle() const { return title; }
    void print() const
    {
        cout << "Title = " << title << "\n"
             << "Author = " << author << "\n"
             << "Year = " << year << "\n";
    }
};

bool search1(const vector<book> &v, const string &s)
{
    for (auto &b : v)
    {
        if (b.getTitle() == s)
            return true;
    }
    return false;
}
int main()
{
    vector<book> library;

    int n;
    cout << "How many books do you want to add: \n";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string a, t;
        int y;
        cout << "Enter title: ";
        cin >> ws;
        getline(cin, t);

        cout << "Enter author: ";
        getline(cin, a);

        cout << "Enter year: ";
        cin >> y;

        library.push_back(book(t, a, y));
    }
    int choice;
    do
    {
        cout << "1 : Display books. \n"
             << "2 : Search for book. \n"
             << "3 : Exit. \n";
        cout << "---------Enter your choice----------";
        cin >> choice;

        if (choice == 1)
        {
            cout << "\n--- Library Books ---\n";
            for (auto &b : library)
                b.print();
        }
        else if (choice == 2)
        {
            cout << "-------Input the title of the book!-------";
            string p;
            cin >> p;
            if (search1(library, p))
            {
                cout << "Yes!\n";
            }
            else
            {
                cout << "No!";
            }
        }
    } while (choice != 3);

    return 0;
}