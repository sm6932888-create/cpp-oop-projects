#include <iostream>
#include <string>
using namespace std;

class Book
{
    string title;
    string author;
    int year;
    bool isBorrowed = false;

public:
    Book()
    {
        year = 0;
        isBorrowed = false;
    }
    Book(string t, string a, int y)
    {
        title = t;
        author = a;
        year = y;
    }
    void show()
    {
        cout << "Title : " << title << "\n"
             << "Author : " << author << "\n"
             << "Year : " << year << "\n";
        if (isBorrowed)
            cout << "Borrowed\n";
    }
    string get_title() const { return title; }
    void borrow(string s)
    {
        if (s == title)
        {
            isBorrowed = true;
        }
    }
    void return_book(string s)
    {
        if (s == title)
        {
            isBorrowed = false;
        }
    }
};

class library
{
    Book *book;
    int size = 100;
    int count = 0;

public:
    library()
    {
        book = new Book[size];
    }
    ~library()
    {
        delete book;
    }
    void add_book(Book b)
    {
        if (count < size)
        {
            *(book + count) = b;
            count++;
            cout << "Added Successfuly\n";
        }
    }
    void show_books()
    {
        if (count == 0)
        {
            cout << "No Books Found!\n";
            return;
        }
        for (int i = 0; i < count; i++)
        {
            cout << "Book " << i + 1 << " : " << "\n";
            (book + i)->show();
            cout << "\n"
                 << "----------------------------\n";
        }
    }
    bool searchbook(string t)
    {
        for (int i = 0; i < count; i++)
        {
            if (t == (book + i)->get_title())
            {
                return true;
            }
        }
        return false;
    }
    bool borrow_book(string t)
    {
        for (int i = 0; i < count; i++)
        {
            if (t == (book + i)->get_title())
            {
                (book + i)->borrow(t);
                return true;
            }
        }
        return false;
    }
    bool return_bo(string t)
    {
        for (int i = 0; i < count; i++)
        {
            if (t == (book + i)->get_title())
            {
                (book + i)->return_book(t);
                return true;
            }
        }
        return false;
    }
};

int main()
{
    cout << "--------<WELCOME!>---------\n";
    int choice;
    library l;
    do
    {
        cout << "1. Add Book\n2. Display Books\n3. Search for Book\n4. Borrow Book\n5. Return Book\n6. Exit\n";
        cout << "----------ENTER YOUR CHOICE-----------\n";
        cin >> choice;
        if (choice == 1)
        {
            cout << "Title : ";
            string t;
            cin >> ws;
            getline(cin, t);
            cout << "Author : ";
            string a;
            cin >> ws;
            getline(cin, a);
            cout << "Year : ";
            int y;
            cin >> y;
            Book x(t, a, y);
            l.add_book(x);
        }
        else if (choice == 2)
        {
            cout << "---------BOOK DETAILS---------\n";
            l.show_books();
        }
        else if (choice == 3)
        {
            string s;
            cout << "Enter Book Name\n";
            cin >> ws;
            getline(cin, s);
            if (l.searchbook(s))
            {
                cout << "FOUND!\n";
            }
            else
            {
                cout << "NOT FOUND!\n";
            }
        }
        else if (choice == 4)
        {
            string s;
            cout << "Enter Book's Name : ";
            cin >> ws;
            getline(cin, s);
            if (l.borrow_book(s))
            {
                cout << "Borrowed Successfuly\n";
            }
            else
            {
                cout << "Not Found\n";
            }
        }
        else if (choice == 5)
        {
            string s;
            cout << "Enter Book's Name : ";
            cin >> ws;
            getline(cin, s);
            if (l.return_bo(s))
            {
                cout << "Book Returned Successfuly\n";
            }
            else
            {
                cout << "Not Found\n";
            }
        }

    } while (choice != 6);
    cout << "----------<THANKS>-----------\n";
    return 0;
}