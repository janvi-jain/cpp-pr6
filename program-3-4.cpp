#include<iostream>
#include<vector>
using namespace std;

class Animal {
private :
    string name;

public :
    Animal (string name) {
        this->name = name;
    }

    void getAnimalData () {
        cout << "Name : " << this->name << endl;
    }

    virtual void displayDetails() {};

};

class Cat : public Animal {
    public :
    void sound() {
        cout << "Meowwwww....." << endl;
    }

    void displayDetails() override {
        cout << "Sound : "; 
        sound();
    }
};

class Dog : public Animal {
    public :
    void sound() {
        cout << "barkinggg....." << endl;
    }

    void displayDetails() override {
        cout << "Sound : "; 
        sound();
    }
};

int main() {
    vector <Animal*> array;
    
    string name;
    cout << "Enter Name of the Animal : ";
    getline(cin,name);

    array.push_back(new Animal(name));
    int idx;

    cout << "Enter Index no. : ";
    cin >> idx;
    

    for (int i= 0; i < array.size();i++) {
        array[idx]->displayDetails();
    }

    for (int i= 0; i < array.size();i++) {
        array[idx]->displayDetails();
    }


    return 0;
}