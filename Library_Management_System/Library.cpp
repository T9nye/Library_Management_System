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

bool Library::returnBook(string title)
{
	for (int i = 0; i < books.size(); i++)
	{
		if (books[i].getTitle() == title)
		{
			if (!books[i].getAvailability())
			{
				books[i].setAvailability(true);
				cout << "You returned: " << title << endl;
				return true;
			}
			else
			{
				cout << "That book was not borrowed." << endl;
				return false;
			}
		}
	}
	cout << "Book not found." << endl;
	return false;
}

void Library::saveToFile(string filename) const
{
	ofstream outFile(filename);
	if (!outFile)
	{
		cout << "Could not open file for writing: " << filename << endl;
		return;
	}

	for (int i = 0; i < books.size(); i++)
	{
		outFile << books[i].getTitle() << '|'
			<< books[i].getAuthor() << '|'
			<< books[i].getIsbn() << '|'
			<< books[i].getAvailability() << '\n';
	}
	outFile.close();
}

void Library::loadFromFile(string filename)
{
	ifstream inFile(filename);
	if (!inFile)
	{
		cout << "Could not open file for reading: " << filename << endl;
		return;
	}

	books.clear();
	string line;
	while (getline(inFile, line))
	{
		if (line.empty())
			continue;

		stringstream ss(line);
		string title, author, isbn, availableStr;
		getline(ss, title, '|');
		getline(ss, author, '|');
		getline(ss, isbn, '|');
		getline(ss, availableStr, '|');

		Book book(title, author, isbn);
		book.setAvailability(availableStr == "1");
		books.push_back(book);
	}
	inFile.close();
}