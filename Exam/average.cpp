#include <iostream>
using namespace std;

double calculateAverage(int marks[], int size){
    int sum = 0;
    for (int i =0 ; i < size; i++){
        sum += marks[i];
    }

    return double(sum) / size;
}

int main (){
    int marks[] = {90, 92, 94, 96, 98};
    double average = calculateAverage(marks, 5);

    cout << "Average: "<< average <<endl;

    
    
    if (average > 80){
        cout << "Excellent";
    }

    else {
        cout << "Keep going you can do it ";
    }
    return 0;
}