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
	void addBook(const Book& book);

	void addBookFromInput();

	void displayAllBooks() const;
	
	bool borrowBook(string title);

	bool returnBook(string title);
	void saveToFile(string filename) const;
	void loadFromFile(string filename);
};

