#include <iostream>
#include <string>
using namespace std;

class Employee {
    protected:
        string name;

    public:
        Employee(string n): name(n){}

        virtual double calculateSalary() = 0;
        virtual ~Employee(){}
};

class Teacher : public Employee {
    private:
        double monthlySalary;

    public: 
        Teacher(string n, double m): Employee(n) , monthlySalary(m){}

        double calculateSalary() override{
            return monthlySalary;
        }
        
};

class Principal : public Employee{
    private:
        double basicSalary;
        double allowance;

    public :
        Principal(string n, double b, double a) : Employee(n), basicSalary(b), allowance(a){}

        double calculateSalary() override{
            return basicSalary + allowance;
        }
};

int main(){
    Teacher t1("Hilaire", 1000000);
    Employee *p = new Principal("Papias", 1000000, 2000000);

    cout<< t1.calculateSalary() << endl;
    cout << p->calculateSalary() << endl;
    delete p;

    return 0;
}