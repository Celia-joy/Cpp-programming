#include <iostream>
using namespace std;

class Person{
    private:
        string name;
        int id;
        int age;

    public:
        Person(string n, int i, int a) : name(n), age(a) id(i){}

        string getName(){
            return name;
        }
        int getAge(){
            return age;
        }
        int getId(){
            return id;
        }

        void setName(string n){
            name = n;
        }

        void setAge(int a){
            age = a;
        }

        void setId(int i){
            id = i;
        }

        
};

int main(){

    Person p1("Celia", 101, 16);
    cout  << "Name: " << p1.getName();
    return 0;

}