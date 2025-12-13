#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book
{
private:
    int bookNo;
    string bookName;
    string authorName;
    int pages;

public:
    Book(int no, string name, string author, int p)
        : bookNo(no), bookName(name), authorName(author), pages(p) {}

    string getAuthor() const
    {
        return authorName;
    }

    void display() const
    {
        cout << bookNo << "\t" << bookName << "\t"
             << authorName << "\t" << pages << endl;
    }
};

class Library
{
private:
    vector<Book> books;

public:
    void addBook()
    {
        int no, pages;
        string name, author;

        cout << "Enter Book No: ";
        cin >> no;
        cin.ignore();

        cout << "Enter Book Name: ";
        getline(cin, name);

        cout << "Enter Author Name: ";
        getline(cin, author);

        cout << "Enter No. of Pages: ";
        cin >> pages;

        books.emplace_back(no, name, author, pages);
    }

    void displayAll() const
    {
        cout << "\nBook No\tBook Name\tAuthor\tPages\n";
        for (const auto &b : books)
        {
            b.display();
        }
    }

    void listByAuthor() const
    {
        string author;
        int found = 0;

        cin.ignore();
        cout << "Enter Author Name: ";
        getline(cin, author);

        for (const auto &b : books)
        {
            if (b.getAuthor() == author)
            {
                b.display();
                found++;
            }
        }

        if (found == 0)
            cout << "No books found\n";
    }

    void countBooks() const
    {
        cout << "Total books: " << books.size() << endl;
    }
};

int main()
{
    Library lib;
    int choice;

    while (true)
    {
        cout << "\n1.Add Book\n2.Display All\n3.Search by Author\n4.Count Books\n5.Exit\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            lib.addBook();
            break;
        case 2:
            lib.displayAll();
            break;
        case 3:
            lib.listByAuthor();
            break;
        case 4:
            lib.countBooks();
            break;
        case 5:
            return 0;
        default:
            cout << "Invalid choice\n";
        }
    }
}
