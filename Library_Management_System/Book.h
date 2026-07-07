#pragma once
#include <string>
#include <iostream>
using namespace std;
class Book
{
private:
	string Title;
	string Author;
	string Isbn;
	bool Available;
public:
	Book(string t, string a, string i)
	{
		Title = t;
		Author = a;
		Isbn = i;
		Available = true;
	}

	string getTitle() const
	{
		return Title;
	}

	string getAuthor() const
	{
		return Author;
	}

	string getIsbn() const
	{
		return Isbn;
	}

	bool getAvailability() const
	{
		return Available;
	}
	
	void setAvailability(bool status)
	{
		Available = status;
	}
	void display() const
	{
		cout << "Title: " << Title << endl;
		cout << "Author: " << Author << endl;
		cout << "ISBN: " << Isbn << endl;
		cout << "Available: " << (Available ? "Yes" : "No") << endl;
	}
};

