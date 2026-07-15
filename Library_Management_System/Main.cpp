#include <iostream>
#include "Library.h"
using namespace std;

int main()
{
	Library library;
	const string filename = "books.txt";
	library.loadFromFile(filename);

	int choice = 0;
	do
	{
		cout << "\n=== Library Management System ===\n";
		cout << "1. Add Book\n";
		cout << "2. Display All Books\n";
		cout << "3. Borrow Book\n";
		cout << "4. Return Book\n";
		cout << "5. Save & Exit\n";
		cout << "Enter choice: ";
		cin >> choice;
		cin.ignore();

		switch (choice)
		{
		case 1:
			library.addBookFromInput();
			break;
		case 2:
			library.displayAllBooks();
			break;
		case 3:
		{
			string title;
			cout << "Enter title to borrow: ";
			getline(cin, title);
			library.borrowBook(title);
			break;
		}
		case 4:
		{
			string title;
			cout << "Enter title to return: ";
			getline(cin, title);
			library.returnBook(title);
			break;
		}
		case 5:
			library.saveToFile(filename);
			cout << "Goodbye!" << endl;
			break;
		default:
			cout << "Invalid choice, try again." << endl;
		}
	} while (choice != 5);

	return 0;
}
