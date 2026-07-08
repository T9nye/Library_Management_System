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
	Book(string t, string a, string i);

	string getTitle() const;


	string getAuthor() const;
	
	string getIsbn() const;
	
	bool getAvailability() const;
	
	void setAvailability(bool status);
	
	void display() const;
	
};

