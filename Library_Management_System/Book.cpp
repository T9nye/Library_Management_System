#include "Book.h"
#include <iostream>
using namespace std;

Book::Book(string t, string a, string i)
{
	Title = t;
	Author = a;
	Isbn = i;
	Available = true;
}

string Book::getTitle() const
{
	return Title;
}
string Book::getAuthor() const
{
	return Author;
}

string Book::getIsbn() const
{
	return Isbn;
}

bool Book::getAvailability() const
{
	return Available;
}

void Book::setAvailability(bool status)
{
	Available = status;
}

void Book::display() const
{
	cout << "Title: " << Title << endl;
	cout << "Author: " << Author << endl;
	cout << "ISBN: " << Isbn << endl;
	cout << "Available: " << (Available ? "Yes" : "No") << endl;
}