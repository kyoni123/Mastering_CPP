#include <iostream>
#include <fstream>
#include <string>
#include <limits>
#include <cstdlib>

using namespace std;

void library();
void add_book();
void view_book();
void search_book();
void borrow_book();
void return_book();
void edit_book();
void delete_book();
string searchfunction(string search);

int main() {
    library();
}

void library() {
	int ans1;
	string menu[]{
		"Add Book",
        "View Books",
		"Search Book",
		"Borrow Book",
		"Return Book",
		"Edit Book",
		"Delete Book",
		"Exit"
	};
	
	while (true) {
		cout << "Welcome to the library!" << endl;
		for (int i = 0; i < 8; i++) {
			cout << "[" << i + 1 << "] " << menu[i] << endl;
		}
		cout << "\nEnter your choice: ";
		cin >> ans1;
		system("cls");

		switch (ans1) {
		case 1:
			add_book();
			break;
		case 2:
			view_book();
			break;
		case 3:
			search_book();
			break;
		case 4:
			borrow_book();
			break;
		case 5:
			return_book();
			break;
		case 6:
			edit_book();
			break;
		case 7:
			delete_book();
			break;
		default:
			library();
		}
	}
}

void add_book() {
	string title, author;
	int year;

	cout << "\n\nAdding a book...\n" << endl;

	cin.ignore();

	cout << "Enter book title: ";
	getline(cin, title);
	cout << "Enter book author: ";
	getline(cin, author);
	cout << "Enter publication year: ";
	cin >> year;

	while (!cin >> year) {
		cout << "Invalid input. Please enter a valid publication year: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cin >> year;
	}

	ofstream file("library.txt", ios::app);
	file << title << ", " << author << " (" << year << ")\n";
	file.close();

	cout << "\nBook added successfully!\n\n";
	cout << "Title: " << title
		<< "\nAuthor: " << author
		<< "\nYear: " << year << "\n\n";
}

void view_book() {
	string line;
	int total;
	int count = 0;
	int borrowed = 0;

	ifstream file("library.txt");
	cout << "\n\nViewing all books...\n\n";	
	while (getline(file, line)) {
		count++;
		cout << "[" << count << "] " << line << endl;
	}

	ifstream borrowedfile("borrowed.txt");
	cout << "\nBorrowed books...\n\n";
	while (getline(borrowedfile, line)) {
		borrowed++;
		cout << "[" << borrowed << "] " << line << endl;
	}

	total = count + borrowed;

	cout << "\nTotal Available books: " << count << "\n";
	cout << "\nTotal Borrowed books: " << borrowed << "\n";
	cout << "\nTotal Available books: " << total << "\n\n";
	file.close();
	borrowedfile.close();
}

void search_book() {
	string search;
	bool found = false;

	cout << "\n\nSearching for a book...\n" << endl;
	cout << "Enter book title to search: ";
	cin.ignore();
	getline(cin, search);

	searchfunction(search);
	cout << searchfunction(search) << "\n\n";
}

void borrow_book() {
	string search;

	cout << "\n\nBorrowing a book...\n" << endl;
	cin.ignore();
	cout << "Enter book title to borrow: ";
	getline(cin, search);

	string result = searchfunction(search);

	if (!result.empty()) {
		ofstream borrowed("borrowed.txt", ios::app);
		borrowed << result << "\n";
		borrowed.close();
	}
	else {
		cout << "\nBook not found. Cannot borrow.\n";	
	}

}

void return_book() {
	string book, line;
	string temp[100];
	int count = 0;
	bool found = false;

	cout << "\n\nReturning a book...\n" << endl;
	cin.ignore();
	cout << "Enter book title to return: ";
	getline(cin, book);

	ifstream file("borrowed.txt");
	while (getline(file, line)) {
		if (line.find(book) != string::npos) {
			cout << "\nYou returned: " << line << "\n";
			ofstream library("library.txt", ios::app);
			library << line << "\n";
			library.close();
			found = true;
		}
		else {
			temp[count] = line;
			count++;
		}
	}
	file.close();

	ofstream rewrite("borrowed.txt");
	for (int i = 0; i < count; i++) {
		rewrite << temp[i] << "\n";
	}

	rewrite.close();

	if (!found) {
		cout << "\nBook not found.\n";
	}
}

void edit_book() {
	string book, line;
	string new_title, new_author, new_year;
	string temp[100];
	int count = 0;
	bool found = false;

	cout << "\n\nSearch for a book to Edit...\n\n";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cout << "Enter book title to edit: ";
	getline(cin, book);

	ifstream file("library.txt");
	while (getline(file, line)) {
		if (line.find(book) != string::npos && !found) {
			cout << "\nBook found: " << line << "\n\n";
			found = true;

			cout << "Enter new title: ";
			getline(cin, new_title);
			cout << "Enter new author: ";
			getline(cin, new_author);
			cout << "Enter new publication year: ";
			getline(cin, new_year);

			line = new_title + ", " + new_author + " (" + new_year + ")\n";
			cout << "\nBook updated to: " << line << "\n\n";
		}
		temp[count++] = line;
	}
	file.close();

	ofstream rewrite("library.txt");
	for (int i = 0; i < count; i++) {
		rewrite << temp[i] << "\n";
	}

	rewrite.close();

	if (!found) {
		cout << "\nBook not found.\n";
	}
}

void delete_book() {
	string book, line;
	string temp[100];
	int count = 0;
	bool found = false;

	cout << "\n\nSearch for a book to Delete...\n\n";
	cin.ignore();
	cout << "Enter book title to delete: ";
	getline(cin, book);

	ifstream file("library.txt");
	while (getline(file, line)) {
		if (line.find(book) != string::npos && !found) {
			cout << "\nBook deleted: " << line << "\n\n";
			found = true;
			continue;
		}
		temp[count++] = line;
	}
	file.close();

	ofstream rewrite("library.txt");
	for (int i = 0; i < count; i++) {
		rewrite << temp[i] << "\n";
	}

	rewrite.close();

	if (!found) {
		cout << "\nBook not found.\n";
	}
}

string searchfunction(string search) {
	string line;

	ifstream file("library.txt");
	while (getline(file, line)) {
		if (line.find(search) != string::npos) {
			file.close();
			return line;
		}
	}
	if (!file) {
		ifstream borrowedfile("borrowed.txt");
		while (getline(borrowedfile, line)) {
			if (line.find(search) != string::npos) {
				borrowedfile.close();
				return line;
			}
		}
	}
	return "\nBook not found.\n\n";
	
}