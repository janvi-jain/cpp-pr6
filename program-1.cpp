#include<iostream>

using namespace std;

class Book {
private  :
    string title;
    string author;
    int publishedYear;

public :
    void setBookData(string title, string author,int publishedYear) {
        this->title = title;
        this->author = author;
        this->publishedYear = publishedYear;
    }
    void getBookData() {
        cout << "title : " << this->title  << endl;
        cout << "author : " << this->author  << endl;
        cout << "publishedYear : " << this->publishedYear  << endl;
    }


};


int main() {
    string title,author;
    int publishedYear,size;

    // cout << "Enter array size : ";
    // cin >> size;

    Book array[5];



    for (int i = 0; i < size ;i++ ) {
        cin.ignore();
        cout << "Enter Title of the book";
        getline(cin,title);
        cout << "Enter Author of the book";
        getline(cin,author);
        cout << "Enter Title of the book";
        cin >> publishedYear;
        array[i].setBookData(title,author,publishedYear);
    }

    for (int i = 0; i < size ;i++ ) {
        array[i].getBookData();
    }
    return 0;
}