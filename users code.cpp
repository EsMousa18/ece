#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct user {
    string username;
    string password;
};

struct Book {
    int id;
    string title;
    string author;
    string category;
};

vector<user> accounts;
vector<Book> books;

void addBook(vector<Book>& books) {
    Book b;
    cout << "Enter ID: ";
    cin >> b.id;
    cin.ignore();
    cout << "Enter Title: ";
    getline(cin, b.title);
    cout << "Enter Author: ";
    getline(cin, b.author);
    cout << "Enter Category: ";
    getline(cin, b.category);
    books.push_back(b);
    cout << "Book added successfully!\n";
}

void viewBooks(vector<Book>& books) {
    if (books.size() == 0) {
        cout << "No books available.\n";
        return;
    }
    for (int i = 0; i < books.size(); i++) {
        cout << "\nBook " << i + 1 << endl;
        cout << "ID: " << books[i].id << endl;
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Category: " << books[i].category << endl;
    }
}

void removeBook(vector<Book>& books) {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;
    for (int i = 0; i < books.size(); i++) {
        if (books[i].id == id) {
            books.erase(books.begin() + i);
            cout << "Book deleted successfully!\n";
            return;
        }
    }
    cout << "Book not found.\n";
}
void searchsystem_id () {
    int bookid;
    cout << "ENTER THE BOOK ID: " << endl;
    cin >> bookid;
    for (int i = 0; i < books.size(); i++) {
        if (books[i].id == bookid) {
            cout << "ID: " << books[i].id << " / Title: " << books[i].title << " / Author: " << books[i].author << " / Category: " << books[i].category << endl;
        }
    }
}

void searchsystem_title () {

    string booktitle;
    cout << "ENTER THE BOOK TITLE: " << endl;
    cin.ignore();
    getline(cin, booktitle);
    for (int i = 0; i < books.size(); i++) {
        if (books[i].title == booktitle) {
            cout << "ID: " << books[i].id << " / Title: " << books[i].title << " / Author: " << books[i].author << " / Category: " << books[i].category << endl;
        }
    }

}

void searchsystem_author () {
    string bookauthor;
    cout << "ENTER THE BOOK AUTHOR: " << endl;
    cin.ignore();
    getline(cin, bookauthor);
    for (int i = 0; i < books.size(); i++) {
        if (books[i].author == bookauthor) {
            cout << "ID: " << books[i].id << " / Title: " << books[i].title << " / Author: " << books[i].author << " / Category: " << books[i].category << endl;
        }
    }
}

void searchsystem_category () {
    string bookcategory;
    cout << "ENTER THE BOOK CATEGORY: " << endl;
    cin.ignore();
    getline(cin, bookcategory);
    for (int i = 0; i < books.size(); i++) {
        if (books[i].category == bookcategory) {
            cout << "ID: " << books[i].id << " / Title: " << books[i].title << " / Author: " << books[i].author << " / Category: " << books[i].category << endl;
        }
}
}

void admin_menu() {
    int adminchoice;
    do {
        cout << "\n===== Book Manager =====\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Remove Book\n";
        cout << "4. Logout\n";
        cout << "Enter choice: ";
        cin >> adminchoice;

        if (adminchoice == 1) {
            addBook(books);
        } else if (adminchoice == 2) {
            viewBooks(books);
        } else if (adminchoice == 3) {
            removeBook(books);
        } else if (adminchoice == 4) {
            cout << "Logging out...\n";
        } else {
            cout << "Invalid choice!\n";
        }
    } while (adminchoice != 4);
}

void user_menu () {
    int userchoice ;
    do {
        cout << "searching for a book"<<endl ;
        cout << "1-search by ID" << endl;
        cout << "2-Search by title" << endl;
        cout << "3-Search by author" << endl;
        cout << "4-Search by category" <<endl ;
        cout << "5-exit" <<endl ;
        cout << "Choice number: "<<endl;
        cin >> userchoice;

        switch (userchoice) {
            case 1:
                 searchsystem_id() ;
                break;
            case 2 :
                 searchsystem_title () ;
                break ;
            case 3 :
                 searchsystem_author () ;
                break ;
            case 4 :
                 searchsystem_category () ;
                break ;
            case 5 :
                cout <<"Returning to menu"<<endl ;

            default:
                cout << "ERROR: Invalid selection Please enter 1, 2, 3 or 4." << endl;
                break;
        }
    } while (userchoice!= 5);


}

void log_in() {
    string loginName, loginPass;
    bool found = false;

    cout << "USERNAME: ";
    cin >> loginName;
    cout << "PASSWORD: ";
    cin >> loginPass;

    if (loginName == "admin" && loginPass == "admin123") {
        cout << "welcome admin (: " << endl;
        admin_menu();
        return;
    }

    for (int i = 0; i < accounts.size(); i++) {
        if (accounts[i].username == loginName && accounts[i].password == loginPass) {
            found = true;
            user_menu() ;
            return;
        }
    }

    if (found) {
        cout << "LOG IN SUCCESSFULLY (:" << endl;
    } else {
        cout << "INVALID USERNAME OR PASSWORD ):" << endl;
    }
}

void create_account() {
    user newuser;
    cout << "=====CREATE ACCOUNT===== " << endl;
    cout << "ENTER NEW USERNAME: ";
    cin >> newuser.username;
    cout << "ENTER NEW PASSWORD: ";
    cin >> newuser.password;
    accounts.push_back(newuser);
    cout << "ACCOUNT CREATED SUCCESSFULLY (:" << endl;
}

int main() {
    int service_num;

    cout << "===========================" << endl;
    cout << "WELCOME TO MANGAZZZ LIBRARY" << endl;
    cout << "===========================" << endl;


 do {
        cout << "1-CREATE ACCOUNT" << endl;
        cout << "2-LOG IN" << endl;
        cout << "3-EXIT" << endl;
        cout << "SERVICE NUMBER: ";
        cin >> service_num;

        switch (service_num) {
            case 1:
                create_account();
                break;
            case 2:
                log_in();
                break;
            case 3:
                cout << "THANK YOU FOR USING OUR APP" << endl;
                break;
            default:
                cout << "ERROR: Invalid selection Please enter 1, 2, or 3." << endl;
                break;
        }
    } while (service_num != 3);

    return 0;
    }
