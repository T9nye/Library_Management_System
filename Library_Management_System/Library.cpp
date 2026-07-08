#include "Library.h"
#include <iostream>
#include <fstream>
#include <sstream>



using namespace std;

void Library::addBook(const Book& book)
{
	books.push_back(book);
	cout << "Book added: " << book.getTitle() << endl;
}

void Library::addBookFromInput()
{
	string title, author, isbn;

	cout << "Enter Title: ";
	getline(cin, title);

	cout << "Enter Author: ";
	getline(cin, author);

	cout << "Enter ISBN: ";
	getline(cin, isbn);

	Book newBook(title, author, isbn);
	addBook(newBook);
}

void Library::displayAllBooks() const
{
	if (books.empty())
	{
		cout << "No books in the library." << endl;
		return;
	}
	for (int i = 0; i < books.size(); i++)
	{
		cout << i + 1 << ". ";
		books[i].display();
	}
}

bool Library::borrowBook(string title)
{
	for (int i = 0; i < books.size(); i++)
	{
		if (books[i].getTitle() == title)
		{
			if (books[i].getAvailability())
			{
				books[i].setAvailability(false);
				cout << "You borrowed: " << title << endl;
				return true;
			}
			else
			{
				cout << "Sorry, that book is already borrowed." << endl;
				return false;
			}
		}
	}
	cout << " Book not found." << endl;
	return false;
}

void Library::saveToFile(string filename) const
{
	ofstream outFile(filename)
}