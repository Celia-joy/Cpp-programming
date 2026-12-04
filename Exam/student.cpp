#include <iostream>
#include <string>
using namespace std;

class Student {
    private:
        string name;
        int age;
        double marks;

    public:
    Student (string n, int a, double m): name(n), age(a), marks(m) {
        cout << "Student created!" <<endl;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age:" << age << endl;
        cout << "Marks: " << marks << endl;
    }

    ~Student(){
        cout << "Student object destroyed" <<endl;
    }

    void setAge(int a){
        if (a >= 0 && a <= 120){
            age = a;
            cout<< "Age updated successfully" <<endl;
        }
        else {
            cout << "Invalid age" <<endl;
        }
    }

    int getAge(){
        return age;
    }

};

int main (){
    Student s1("Celia", 17, 95.5);
    Student s2("Joy", 16, 90);

    s1.display();
    s2.display();

    s1.setAge(19);
    s1.setAge(-5);
    cout << "Current age: " << s1.getAge() << endl;
    return 0;
}