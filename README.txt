>>>How to Compile and Run: You need C++ compiler
For Window users: (https://code.visualstudio.com/docs/cpp/config-mingw)
For Linux users: (https://code.visualstudio.com/docs/cpp/config-linux)
For Mac users: (https://code.visualstudio.com/docs/cpp/config-clang-mac)

>>>Program Features: This simple library management system allows you to:
+ Book Management
  -Add new books (title, author, ISBN, quantity)
  -View all books
  -Search books by ISBN
  -Update book details
  -Delete books
  -Sort books by quantity

+ Borrower Management
  -Add new borrowers (name, ID, contact info)
  -View all borrowers
  -Search borrowers by ID
  -Update borrower details
  -Delete borrowers

+ Transactions
  -Borrow books (reduces book quantity)
  -Return books (increases book quantity)

+ Data Persistence
  -Automatically loads saved data when starting
  -Save all data to files (books.txt and borrowers.txt)

>>>Usage
1. Run the program
2. Follow the menu options (1-14)
3. Enter 0 to exit (data is not auto-saved - use option 14 before exiting)

The program uses simple text files for storage and has a maximum capacity of 100 books and 100 borrowers.
