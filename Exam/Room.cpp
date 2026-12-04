#include <iostream>
using namespace std;

class Room {
    private:
        string name;

    public:
        Room(string n): name(n){}

        void display(){
            cout << "Room name: " << name << endl; 
        }
};

class House {
    private:
        Room room;

    public:
        House(string roomName) : room(roomName){}

        void display(){
            cout << "Safe place: ";
            room.display();
        }

};

int main(){
    House h("Bedroom");
    h.display();
    return 0;
}