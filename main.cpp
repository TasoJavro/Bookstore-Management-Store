#include <bits/stdc++.h>
#include "bookstore.h"
using namespace std;

int main() {
	
	bookstore Bookstore;
	vector <bookstore> books;
	ifstream ifs("books.txt");
	string str;
	while(ifs >> str){
		string name = str.substr(0, str.find_first_of('-'));
		string author = str.substr(str.find_first_of('-')+1, str.find_last_of('-') - str.find_first_of('-') - 1);
		//int date = stoi(str.substr(str.find_last_of('-')+1));
		int date = atoi(str.substr(str.find_last_of('-') + 1).c_str());  //stoi funqcia ar mushaobs
		books.push_back(bookstore(name, author, date));
	}
	
	cout << endl <<"Select one of the following:" << endl;
	cout << "1: Add a new book" <<endl;
	cout << "2: Print all books" << endl;
	cout << "3: Edit a book" << endl;
	cout << "4: Save to file" << endl;
	cout << "5: Exit" << endl;
	cout << endl;
	
	cout << "Eneter your choice: ";
	int n;
	cin >> n;
	cout << endl;
		
	switch(n){
		case 1: Bookstore.addBook();
			break;
		case 2: Bookstore.printBooks();			
			break;
		case 3: Bookstore.editBook();
			break;
		case 4: Bookstore.saveToFile();
			break;
		case 5: 
			break;
		default: cout << "error, try again" << endl;
			break;
		}
		
		
	}
