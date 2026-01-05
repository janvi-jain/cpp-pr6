#include<iostream>
#include<vector>
using namespace std;

class Shape {
public :
    virtual float area() = 0;
    virtual void draw() = 0;
};

class Circle : public Shape {
    protected :
    float r;

    public :
    Circle (float r) {
        this->r = r;
    }

    float area() override {
        int area;
        area = 3.14 * r * r;
        return area;
    }
    void draw() override {
        cout << "Drawing a circle....";
    }

};

class Rectangle : public Shape {
    protected :
    float l;
    float b;

    public :
    Rectangle (float l,float b) {
        this->l = l;
        this->b = b;
    }

    float area() override {
        int area;
        area = l * b;
        return area;
    }
    void draw() override {
        cout << "Drawing a Rectangle....";
    }
};


int main() {
    vector <Shape*> array;
    float r,l,b;

    int choice;
    
    do {
        cout << "====== Menu ======" << endl;
        cout << "Enter 1 for Area of Circle" << endl;
        cout << "Enter 2 for Area of Rectangle" << endl;
        cout << "Enter 3 for Drawing a Circle" << endl;
        cout << "Enter 4 for Drawing a Rectangle" << endl;
        cout << "Enter 0 for Exit..." << endl;
        cout << "Enter Your choice : ";
        cin >> choice;

        switch (choice) {
        case 1 : {
            cout << "Enter radius of a circle : " ;
            cin >>r;
            array.push_back(new Circle(r));

            int idx;

            cout << "Enter Index no. : ";
            cin >> idx;

            cout << "Area of a Circle : ";
            for (int i= 0; i < array.size();i++) {
                array[idx]->area();
            }

            break;
        }
        
        case 2 : {
            cout << "Enter Length of a rectangle : " ;
            cin >>l;
            cout << "Enter breadth of a rectangle : " ;
            cin >>b;
            array.push_back(new Rectangle(l,b));

            int idx;

            cout << "Enter Index no. : ";
            cin >> idx;


            cout << "Area of a Rectangle : ";
            for (int i= 0; i < array.size();i++) {
                array[idx]->area();
            }
            break;
        }

        case 3 : {
            int idx;

            cout << "Enter Index no. : ";
            cin >> idx;


            for (int i= 0; i < array.size();i++) {
                array[idx]->draw();
            }
            break;
        }

        case 4 : {
            int idx;

            cout << "Enter Index no. : ";
            cin >> idx;


            for (int i= 0; i < array.size();i++) {
                array[idx]->draw();
            }
            break;
        }

        case 0 : {
            cout << "Thank you !!";
            break;
        }
            
        default:
            cout << "Invalid choice";
            break;
        }
        

    } while (choice != 0);
    

    
    


    
    return 0;
}