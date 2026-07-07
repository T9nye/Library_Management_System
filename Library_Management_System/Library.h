#pragma once
#include <iostream>
#include <vector>
#include "Book.h"
using namespace std;
class Library
{
private:
	vector<Book> books;
public:
	void addBook(const Book& book)
	{
		books.push_back(book);
		cout << "Book added: " << book.getTitle() << endl;
	}

	void displayAllBooks() const
	{
		if (books.empty())
		{
			cout << "No books in the library." < , endl;
			return;
		}
		for (int i = 0; i < books.size(); i++)
		{
			cout << i + 1 << ". ";
			books[i].display();
		}
	}
	bool borrowBook(string title)
	{
		for (int i = 0; i < books.size(); i++)
		{
			if (books[i].getTitle() == title)
			{
				if (books[i].getAvailability())
				{
					books[i].setAvailability(false);
					cout << "You have borrowed: " << title << endl;
					return true;
				}
				else
				{
					cout < , "Sorry, that book is already borrowed." << endl;
					return false;
				}
			}
		}
		cout << "Book not found." << endl;
		return false;
	}
};

