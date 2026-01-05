#include<iostream>

using namespace std;

class Person {
private  :
    string name;
    int age;
    string address;

public :
    Person() {}
    void setBookData(string name,int age, string address) {
        this->name = name;
        this->age = age;
        this->address = address;
    }
    void getBookData() {
        cout << "name : " << this->name  << endl;
        cout << "age : " << this->age  << endl;
        cout << "address : " << this->address  << endl;
    }


};


int main() {
    string name,address;
    int age,size;

    // cout << "Enter array size : ";
    // cin >> size;

    Person array[5];



    for (int i = 0; i < size ;i++ ) {
        cin.ignore();
        cout << "Enter name of a Person";
        getline(cin,name);
        cout << "Enter age of a Person";
        getline(cin,age);
        cout << "Enter Address of a person";
        cin >> address;
        array[i].setBookData(name,age,address);
    }

    for (int i = 0; i < size ;i++ ) {
        array[i].getBookData();
    }
    return 0;
}