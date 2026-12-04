#include <iostream>
#include <string>
using namespace std;

class Person{
    private:
        string name;
        int age;
        
    public:
        Person(string n, int a): name(n) , age(a){
            cout << "Person created" <<endl;
        }

        virtual void displayInfo(){
            cout << "Name: " << name <<endl;
            cout << "Age: " <<age << endl;
        }

        string getName(){
            return name;
        }

        int getAge(){
            return age;
        }

        virtual ~Person(){
            cout << "Person destroyed" << endl;
        }
};

class Student : public Person {
    private:
        int studentId;
        string course;

    public:
        Student(string n, int a, int sId, string c) : Person(n, a) , studentId(sId), course(c){
            cout << "Student created" << endl;
        }

        

        void displayStudentInfo(){
            cout << "Your Id:" << studentId << endl;
            cout << "Course: " << course <<endl;
        } 
        
        

        void displayInfo() override{
            cout << "Name: " << getName() <<endl;
            cout << "Age: " <<getAge() << endl;
            cout << "Your Id:" << studentId << endl;
            cout << "Course: " << course <<endl;
        }
};

class Teacher : public Person {
    private:
        string subject;
        double salary;

    public:
        Teacher(string n, int a, string su, double sa) : Person(n,a) , subject(su), salary(sa){
            cout << "Teacher created" << endl;
        }

        
        void displayTeacherInfo(){
            cout << "Subject: " << subject << endl;
            cout << "Salary: " << salary << endl;
        }

        

        void displayInfo() override {
            cout << "Name: " << getName() <<endl;
            cout << "Age: " <<getAge() << endl;
            cout << "Subject: " << subject << endl;
            cout << "Salary: " << salary << endl;
        }
};

int main(){
    Person p1("Celia", 16);
    Student s1("Joy", 16, 101, "Java programming");
    Teacher t1("Larissa", 40, "Java programming", 1000000);


    p1.displayInfo();

    s1.displayInfo();
    s1.displayStudentInfo();

    t1.displayInfo();
    t1.displayTeacherInfo();

    Person *p2 = new Student("Jenny", 17, 102, "Computer science");
    Person *p3 = new Teacher("Damascene", 50, "DSA", 1000000);

    p2->displayInfo();
    p3->displayInfo();

    delete p2;
    delete p3;


    return 0;
}