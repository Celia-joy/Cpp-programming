#include <iostream>
using namespace std;

class Mammals{
    public:
        void printMammal(){
            cout<<"I am a mammal";
        }
}

class MarineAnimals{
    public:
        void printMarineAnimal(){
            cout<<"I am a marine animal";
        }
}

class BlueWhale : public Mammals , public MarineAnimals{};

int main(){
    BlueWhale bw;
    bw.printMammal();
    bw.printMarineAnimal();
    return 0;

}