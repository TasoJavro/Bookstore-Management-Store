#include "bookstore.h"
#include <bits/stdc++.h>

bookstore::bookstore(){
	string name = "";
	string author = "";
	int date = 0;
}

bookstore::bookstore(string name, string author, int date){
	this->name = name;
	this->author = author;
	this->date = date;
}
	
void bookstore::SetName(string name){
	this->name = name;
}

void bookstore::SetAuthor(string author){
	this->author = author;
}

void bookstore::SetDate(int date){
	this->date = date;
}

string bookstore::GetName(){
	return name;	
}

string bookstore::GetAuthor(){
	return author;
}

int bookstore::GetDate(){
	return date;
}

void bookstore::addBook(){
	
	cout << "Enter book's name, author and publication date: ";
	cin >> name >> author >> date;
	bookstore newBook;
	newBook.SetName(name);
	newBook.SetAuthor(author);
	newBook.SetDate(date);
		
	bool check = false;
	for(int i = 0; i < books.size(); i++){
		if(books[i].GetName() == newBook.GetName() && books[i].GetAuthor() == newBook.GetAuthor() && books[i].GetDate() == newBook.GetDate()){
			cout << "This book already exsists in the database!" << endl;
			check = true;	
			break;
		}
	}

	if(!check){
		books.push_back(newBook);
		cout << "Book added" << endl;
	}	
}

void bookstore::printBooks(){
	
	for(int i = 0; i < books.size(); i++){
		cout << books[i].GetName() << ", " << books[i].GetAuthor() << ", " << books[i].GetDate() << endl;
	}
	cout << endl;
}

void bookstore::editBook(){
	
	string name;
	cout << "Enter book's name: ";
	cin >> name;
			
	bool check = false;
	for(int i = 0; i < books.size(); i++){
		if(books[i].GetName() == name){
			check = true;

			cout << endl << books[i].GetName() <<", " << books[i].GetAuthor() << ", " << books[i].GetDate() << endl;
			cout << endl;
					
			cout << "Enter which part you would like to change: book's name, author or publication date: ";
			string s;
			cin >> s;
					
			if(s == "name"){
				cout << "Enter updated name: ";
				cin >> name;
				books[i].SetName(name);
					
			}else if(s == "author"){
				cout << "Enter updated author: ";
				cin >> author;
				books[i].SetAuthor(author);
						
			}else if(s == "date"){
				cout << "Enter updated publishing date: ";
				cin >> date;
				books[i].SetDate(date);
			}	
			
			cout << endl << books[i].GetName() << ", " << books[i].GetAuthor() << ", " << books[i].GetDate() << endl;
			cout << endl;
			break;		
			}
		}
			
		if(!check){
			cout << "This book could not be found in the database!" << endl;
		}
	}	
}

void bookstore::saveToFile(){
	
	ofstream ofs("books.txt");
	for(int i = 0; i < books.size(); i++){
		ofs << books[i].GetName() << "-" << books[i].GetAuthor() << "-" << books[i].GetDate() << endl;
	}
}

bookstore::~bookstore()
{
}
