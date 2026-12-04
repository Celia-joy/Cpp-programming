#include <iostream>
using namespace std;

class Number {
    private:
        int value;

    public:
        Number (int v) : value(v){}
        Number operator+(Number other){
            return Number(value + other.value);
        }

        void display(){
            cout << value << endl;
        }
};

int main (){
    Number a(10);
    Number b(20);

    Number c = a + b;
    c.display();
    return 0;
}