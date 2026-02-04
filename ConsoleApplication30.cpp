#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Book {
private:
    string name;
    int year;
    string author;

public:
    Book(string n = "", int y = 0, string a = "") 
    : name(n), year(y), author(a) {
    }

    string getname() const { return name; }
    int getyear() const { return year; }
    string getauthor() const { return author; }

};

class Library {
private: 
    vector<Book> books;
public:
    void showmenu() {
        cout << "1. Add book." << endl;
        cout << "2. Delete book." << endl;
        cout << "3. Find book." << endl;
        cout << "4. Show all book." << endl;
        cout << "5. Exit." << endl;
    }

    void run() {
        bool running = true;
        while (running) {

            showmenu();
            int choice;
            cin >> choice;

            switch (choice) {
            case 1: addbook(); break;
            case 2: deletebook(); break;
            case 3: findbook(); break;
            case 4: showbook(); break;
            case 5: exitlib(); break;
            }
        }
    }

    void addbook() {
        string name;
        int year;
        string author;

        cout << "Enter name of book: " << endl;
        cin.ignore();
        getline(cin, name);

        cout << "Enter author: " << endl;
        cin.ignore();
        getline(cin, author);

        cout << "Enter year: " << endl;
        cin >> year;

        books.push_back(Book(name, year, author));
        cout << "Book added!" << endl;
    }

    void showbook() {
        if (books.empty()) {
            cout << "No books!" << endl;
            return;
        }
        
        cout << "= All Books (" << books.size() << ") =" << endl;
        for (int i = 0; i < books.size(); i++) {
            cout << "\nBook #" << i + 1 << ":" << endl;
            cout << "Name: " << books[i].getname() << endl;
            cout << "Age: " << books[i].getyear() << endl;
            cout << "Author: " << books[i].getauthor() << endl;
        }
    }

    void findbook() {
        if (books.empty() || books.size()==1) {
            cout << "No books or book 1!" << endl;
        }

        string keyword;
        cout << "Enter name to search: ";
        cin.ignore();
        getline(cin, keyword);

        bool found = false;

        for (int i = 0; i < books.size(); i++) {
            if (books[i].getname().find(keyword) != string::npos) {
                cout << "\nFound Book #" << i + 1 << ":" << endl;
                cout << "Name: " << books[i].getname() << endl;
                cout << "Age: " << books[i].getyear() << endl;
                cout << "Author: " << books[i].getauthor() << endl;
                found = true;
            }
        }

        if (!found) {
            cout << "Dont found! Try again.." << endl;
        }

    }

    void deletebook() {
        if (books.empty()) {
            cout << "No books for delete!" << endl;
            return;
        }

        showbook();

        int index;
        cout << "Enter number book for delete: " << endl;
        cin >> index;

        if (index < 1 || index > books.size()) {
            cout << "Wrond number!" << endl;
            return;
        }

        books.erase(books.begin() + (index - 1));
        cout << "Book delete!" << endl;

    }

    void exitlib() {
        cout << "Thank you for using, goodbye!" << endl;
    }
};

int main()
{
    Library lib;
    lib.run();
    return 0;
}


