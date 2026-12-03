#include <iostream>
using namespace std;

void swapValues(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int a = 10;
    int b = 20;

    cout << "Before swapping: " <<a << " and " << b << endl;
    swapValues(&a, &b);
    cout<<"After swapping: "<<a << " and " << b << endl;

    return 0;
}