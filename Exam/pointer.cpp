#include <iostream>
using namespace std;

int main (){
    int number = 25;
    int *ptr = &number;

    cout << "Number: " << number << endl;
    cout <<"The address of number is: " << &number << endl;
    cout <<"The address of number is: " << ptr << endl;
    *ptr = 100;
    cout << "Update number is: " << *ptr << endl;
    return 0;
}



