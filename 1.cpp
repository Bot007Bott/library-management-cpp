#include <iostream>
#include <string>
#include <fstream>
using namespace std;

const int maxBooks = 100; // maximum books in the library
struct Book
{
    string title;
    string author;
    string ISBN;
    int quantity;
};
Book books[maxBooks]; // array to store books
int bookCount = 0;

void addBook()
{
    if (bookCount >= maxBooks)
    {
        cout << "Library is full. Cannot add more books." << endl;
        return;
    }

    Book &newBook = books[bookCount];
    cout << "Enter Book Title: ";
    getline(cin, newBook.title);
    cout << "Enter Author Name: ";
    getline(cin, newBook.author);
    cout << "Enter ISBN: ";
    getline(cin, newBook.ISBN);
    cout << "Enter Quantity: ";
    cin >> newBook.quantity;
    cin.ignore();
    cout << "Book added successfully!" << endl;
    bookCount++;
}

void displayBooks()
{
    if (bookCount == 0)
    {
        cout << "No books in the library." << endl;
        return;
    }

    cout << "\n=== Library Book Inventory ===" << endl;
    cout << "Total Books: " << bookCount << endl;
    cout << "----------------------------" << endl;
    for (int i = 0; i < bookCount; i++)
    {
        cout << "Book #" << i + 1 << endl;
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "ISBN: " << books[i].ISBN << endl;
        cout << "Quantity: " << books[i].quantity << endl;
        cout << "----------------------------" << endl;
    }
}

void searchBookByISBN()
{
    string ISBN;
    bool found = false;
    cout << "Enter ISBN to search: ";
    getline(cin, ISBN);
    for (int i = 0; i < bookCount; i++)
    {
        if (books[i].ISBN == ISBN)
        {
            cout << "\n=== Book Details ===" << endl;
            cout << "Title: " << books[i].title << endl;
            cout << "Author: " << books[i].author << endl;
            cout << "ISBN: " << books[i].ISBN << endl;
            cout << "Quantity: " << books[i].quantity << endl;
            found = true;
        }
    }
    if (!found)
    {
        cout << "\nNo book found with ISBN: " << ISBN << endl;
    }
}

void updateBookDetails()
{
    string ISBN;
    bool found = false;
    cout << "Enter ISBN of the book to update: ";
    getline(cin, ISBN);
    for (int i = 0; i < bookCount; i++)
    {
        if (books[i].ISBN == ISBN)
        {
            cout << "\n=== Current Book Details ===" << endl;
            cout << "Title: " << books[i].title << endl;
            cout << "Author: " << books[i].author << endl;
            cout << "ISBN: " << books[i].ISBN << endl;
            cout << "Quantity: " << books[i].quantity << endl;
            found = true;

            cout << "\nEnter New Book Details:" << endl;
            cout << "Enter new Title: ";
            getline(cin, books[i].title);
            cout << "Enter new Author: ";
            getline(cin, books[i].author);
            cout << "Enter new ISBN: ";
            getline(cin, books[i].ISBN);
            cout << "Enter new Quantity: ";
            cin >> books[i].quantity;
            cin.ignore();
            cout << "Book details updated successfully!" << endl;
            break;
        }
    }

    if (!found)
    {
        cout << "No book found with ISBN: " << ISBN << endl;
    }
}

void deleteBook()
{
    string ISBN;
    bool found = false;
    cout << "Enter ISBN of the book to delete: ";
    getline(cin, ISBN);
    for (int i = 0; i < bookCount; i++)
    {
        if (books[i].ISBN == ISBN)
        {
            found = true;
            for (int j = i; j < bookCount - 1; j++)
            {
                books[j] = books[j + 1];
            }
            bookCount--;
            cout << "Book deleted successfully!" << endl;
            break;
        }
    }
    if (!found)
    {
        cout << "No book found with ISBN: " << ISBN << endl;
    }
}

const int maxBorrowers = 100;
struct Borrower
{
    string name;
    string ID;
    string contactInfo;
};
Borrower borrowers[maxBorrowers];
int borrowerCount = 0;

void addBorrower()
{
    if (borrowerCount >= maxBorrowers)
    {
        cout << "Borrowers list is full. Cannot add more borrowers." << endl;
        return;
    }
    Borrower &newBorrower = borrowers[borrowerCount];
    cout << "Enter Borrower Name: ";
    getline(cin, newBorrower.name);
    cout << "Enter Borrower ID: ";
    getline(cin, newBorrower.ID);
    cout << "Enter Contact Information: ";
    getline(cin, newBorrower.contactInfo);
    cout << "Borrower added successfully!" << endl;
    borrowerCount++;
}

void displayBorrower()
{
    if (borrowerCount == 0)
    {
        cout << "No borrowers in the list." << endl;
        return;
    }
    cout << "\n=== Borrowers List ===" << endl;
    cout << "Total Borrowers: " << borrowerCount << endl;
    cout << "----------------------------" << endl;
    for (int i = 0; i < borrowerCount; i++)
    {
        cout << "Borrower #" << i + 1 << endl;
        cout << "Name: " << borrowers[i].name << endl;
        cout << "ID: " << borrowers[i].ID << endl;
        cout << "Contact Info: " << borrowers[i].contactInfo << endl;
        cout << "----------------------------" << endl;
    }
}

void searchBorrowerByID()
{
    string ID;
    bool found = false;
    cout << "Enter Borrower ID to search: ";
    getline(cin, ID);
    for (int i = 0; i < borrowerCount; i++)
    {
        if (borrowers[i].ID == ID)
        {
            cout << "\n=== Borrower Details ===" << endl;
            cout << "Name: " << borrowers[i].name << endl;
            cout << "ID: " << borrowers[i].ID << endl;
            cout << "Contact Info: " << borrowers[i].contactInfo << endl;
            found = true;
            break;
        }
    }
    if (!found)
    {
        cout << "No borrower found with ID: " << ID << endl;
    }
}

void updateBorrowerDetails()
{
    string ID;
    bool found = false;
    cout << "Enter Borrower ID to update: ";
    getline(cin, ID);
    for (int i = 0; i < borrowerCount; i++)
    {
        if (borrowers[i].ID == ID)
        {
            cout << "\n=== Current Borrower Details ===" << endl;
            cout << "Name: " << borrowers[i].name << endl;
            cout << "ID: " << borrowers[i].ID << endl;
            cout << "Contact Info: " << borrowers[i].contactInfo << endl;
            found = true;

            cout << "\nEnter New Borrower Details:" << endl;
            cout << "Enter new Name: ";
            getline(cin, borrowers[i].name);
            cout << "Enter new ID: ";
            getline(cin, borrowers[i].ID);
            cout << "Enter new Contact Information: ";
            getline(cin, borrowers[i].contactInfo);
            cout << "Borrower details updated successfully!" << endl;
            break;
        }
    }

    if (!found)
    {
        cout << "No borrower found with ID: " << ID << endl;
    }
}

void deleteBorrower()
{
    string ID;
    bool found = false;
    cout << "Enter Borrower ID to delete: ";
    getline(cin, ID);
    for (int i = 0; i < borrowerCount; i++)
    {
        if (borrowers[i].ID == ID)
        {
            found = true;
            for (int j = i; j < borrowerCount - 1; j++)
            {
                borrowers[j] = borrowers[j + 1];
            }
            borrowerCount--;
            cout << "Borrower deleted successfully!" << endl;
            break;
        }
    }
    if (!found)
    {
        cout << "No borrower found with ID: " << ID << endl;
    }
}

void borrowBook()
{
    string borrowerID, bookISBN;
    bool borrowerFound = false, bookFound = false;
    int bookIndex = -1;

    cout << "Enter Borrower ID: ";
    getline(cin, borrowerID);
    for (int i = 0; i < borrowerCount; i++)
    {
        if (borrowers[i].ID == borrowerID)
        {
            borrowerFound = true;
            break;
        }
    }
    if (!borrowerFound)
    {
        cout << "Borrower not found." << endl;
        return;
    }

    cout << "Enter Book ISBN: ";
    getline(cin, bookISBN);
    for (int i = 0; i < bookCount; i++)
    {
        if (books[i].ISBN == bookISBN)
        {
            bookFound = true;
            bookIndex = i;
            break;
        }
    }
    if (!bookFound)
    {
        cout << "Book not found." << endl;
        return;
    }

    if (books[bookIndex].quantity > 0)
    {
        books[bookIndex].quantity--;
        cout << "Book borrowed successfully!" << endl;
        cout << "Remaining quantity of '" << books[bookIndex].title << "': "
             << books[bookIndex].quantity << endl;
    }
    else
    {
        cout << "Book is not available (quantity is 0)." << endl;
    }
}

void returnBook()
{
    string borrowerID, bookISBN;
    bool borrowerFound = false, bookFound = false;
    int bookIndex = -1;

    cout << "Enter Borrower ID: ";
    getline(cin, borrowerID);
    for (int i = 0; i < borrowerCount; i++)
    {
        if (borrowers[i].ID == borrowerID)
        {
            borrowerFound = true;
            break;
        }
    }
    if (!borrowerFound)
    {
        cout << "Borrower not found." << endl;
        return;
    }

    cout << "Enter Book ISBN: ";
    getline(cin, bookISBN);
    for (int i = 0; i < bookCount; i++)
    {
        if (books[i].ISBN == bookISBN)
        {
            bookFound = true;
            bookIndex = i;
            break;
        }
    }
    if (!bookFound)
    {
        cout << "Book not found." << endl;
        return;
    }

    books[bookIndex].quantity++;
    cout << "Book returned successfully!" << endl;
    cout << "Current quantity of '" << books[bookIndex].title << "': "
         << books[bookIndex].quantity << endl;
}

void sortBooksByQuantity()
{
    if (bookCount == 0)
    {
        cout << "No books in the library to sort." << endl;
        return;
    }
    for (int i = 0; i < bookCount - 1; i++)
    {
        for (int j = 0; j < bookCount - i - 1; j++)
        {
            if (books[j].quantity > books[j + 1].quantity)
            {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
    cout << "Books sorted by quantity successfully!" << endl;
    displayBooks();
}

void saveBooksToFile()
{
    ofstream outFile("books.txt");
    if (!outFile)
    {
        cout << "Error opening file for writing!" << endl;
        return;
    }

    for (int i = 0; i < bookCount; i++)
    {
        outFile << books[i].title << endl;
        outFile << books[i].author << endl;
        outFile << books[i].ISBN << endl;
        outFile << books[i].quantity << endl;
    }

    outFile.close();
    cout << "Books data saved to file successfully!" << endl;
}

void loadBooksFromFile()
{
    ifstream inFile("books.txt");
    if (!inFile)
    {
        cout << "No existing book data found." << endl;
        return;
    }

    bookCount = 0;
    while (getline(inFile, books[bookCount].title) &&
           getline(inFile, books[bookCount].author) &&
           getline(inFile, books[bookCount].ISBN) &&
           (inFile >> books[bookCount].quantity))
    {
        inFile.ignore();
        bookCount++;
        if (bookCount >= maxBooks)
            break;
    }

    inFile.close();
    cout << "Books data loaded successfully! (" << bookCount << " books)" << endl;
}

void saveBorrowersToFile()
{
    ofstream outFile("borrowers.txt");
    if (!outFile)
    {
        cout << "Error opening file for writing!" << endl;
        return;
    }

    for (int i = 0; i < borrowerCount; i++)
    {
        outFile << borrowers[i].name << endl;
        outFile << borrowers[i].ID << endl;
        outFile << borrowers[i].contactInfo << endl;
    }

    outFile.close();
    cout << "Borrowers data saved to file successfully!" << endl;
}

void loadBorrowersFromFile()
{
    ifstream inFile("borrowers.txt");
    if (!inFile)
    {
        cout << "No existing borrower data found." << endl;
        return;
    }

    borrowerCount = 0;
    while (getline(inFile, borrowers[borrowerCount].name) &&
           getline(inFile, borrowers[borrowerCount].ID) &&
           getline(inFile, borrowers[borrowerCount].contactInfo))
    {
        borrowerCount++;
        if (borrowerCount >= maxBorrowers)
            break;
    }

    inFile.close();
    cout << "Borrowers data loaded successfully! (" << borrowerCount << " borrowers)" << endl;
}

void saveAllData()
{
    saveBooksToFile();
    saveBorrowersToFile();
}

void Menu()
{
    cout << "\n=== Library Management System ===" << endl;
    cout << "1. Add a new book (Title, Author, ISBN, Quantity)" << endl;
    cout << "2. Display all books" << endl;
    cout << "3. Search for a book by ISBN" << endl;
    cout << "4. Update book details" << endl;
    cout << "5. Delete a book" << endl;
    cout << "6. Add a new borrower (Name, ID, Contact Info)" << endl;
    cout << "7. Display all borrowers" << endl;
    cout << "8. Search for a borrower by ID" << endl;
    cout << "9. Update borrower details" << endl;
    cout << "10. Delete a borrower" << endl;
    cout << "11. Borrow a book" << endl;
    cout << "12. Return a book" << endl;
    cout << "13. Sort books by Quantity" << endl;
    cout << "14. Save data" << endl;
    cout << "0. Exit" << endl;
}

int main()
{

    loadBooksFromFile();
    loadBorrowersFromFile();

    int option;
    do
    {
        Menu();
        cout << "Enter your option: ";
        cin >> option;
        cin.ignore();
        switch (option)
        {
        case 1:
        {
            cout << "\nYou chose to Add a new book" << endl;
            addBook();
            break;
        }
        case 2:
        {
            cout << "\nYou chose to Display all books" << endl;
            displayBooks();
            break;
        }
        case 3:
        {
            cout << "\nYou chose to Search for a book by ISBN" << endl;
            searchBookByISBN();
            break;
        }
        case 4:
        {
            cout << "\nYou chose to Update book details" << endl;
            updateBookDetails();
            break;
        }
        case 5:
        {
            cout << "\nYou chose to Delete a book" << endl;
            deleteBook();
            break;
        }
        case 6:
        {
            cout << "\nYou chose to Add a new borrower" << endl;
            addBorrower();
            break;
        }
        case 7:
        {
            cout << "\nYou chose to Display all borrowers" << endl;
            displayBorrower();
            break;
        }
        case 8:
        {
            cout << "\nYou chose to Search for a borrower by ID" << endl;
            searchBorrowerByID();
            break;
        }
        case 9:
        {
            cout << "\nYou chose to Update borrower details" << endl;
            updateBorrowerDetails();
            break;
        }
        case 10:
        {
            cout << "\nYou chose to Delete a borrower" << endl;
            deleteBorrower();
            break;
        }
        case 11:
        {
            cout << "\nYou chose to Borrow a book" << endl;
            borrowBook();
            break;
        }
        case 12:
        {
            cout << "\nYou chose to Return a book" << endl;
            returnBook();
            break;
        }
        case 13:
        {
            cout << "\nYou chose to Sort books by Quantity" << endl;
            sortBooksByQuantity();
            break;
        }
        case 14:
        {
            cout << "\nYou chose to Save data" << endl;
            saveAllData();
            break;
        }
        case 0:
        {
            cout << "\nYou chose to Exit" << endl;
            break;
        }
        default:
        {
            cout << "Invalid option. Try again.\n";
            break;
        }
        }
    } while (option != 0);

    return 0;
}