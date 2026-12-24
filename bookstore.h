#ifndef BOOKSTORE_H
#define BOOKSTORE_H
#include <bits/stdc++.h>
using namespace std;

class bookstore
{
	private:
		string name;
		string author;
		int date;// publishing date;
		vector <bookstore> books;
		
	public:
		bookstore();
		bookstore(string name, string author, int date);
		void SetName(string name);
		void SetAuthor(string author);
		void SetDate(int date);
		string GetName();
		string GetAuthor();
		int GetDate();
		void addBook();
		void printBooks();
		void editBook();
		void saveToFile();	
		~bookstore();	
};

#endif
