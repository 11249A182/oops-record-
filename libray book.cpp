#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int bookID;
    string title;
    string author;
    float price;

public:
    // Function to input book details
    void getDetails() {
        cout << "\nEnter Book ID: ";
        cin >> bookID;
        cin.ignore(); // To clear newline character from buffer

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        cout << "Enter Book Price: ";
        cin >> price;
    }

    // Function to display book details
    void displayDetails() const {
        cout << "\nBook ID: " << bookID;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nPrice: $" << price << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of books: ";
    cin >> n;

    // Create an array of Book objects
    Book books[n];

    // Input details for each book
    cout << "\n--- Enter Book Details ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nBook " << i + 1 << ":\n";
        books[i].getDetails();
    }

    // Display all book details
    cout << "\n--- Library Book Details ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nBook " << i + 1 << " Details:";
        books[i].displayDetails();
    }

    return 0;
}
