#include <iostream>
using namespace std;

class Animal {
    private:
        string color;
        int legs;
        int sound;
        

    public:
        void setColor(string c) {
            color = c;
        }
        void setLegs(int l) {
            legs = l;
        }

        void setSound(int s) {
            sound = s;
        }

        string getColor() {
            cout << "The colour is " << color << endl;
            return color;
        }
        int getLegs() {
            cout << "The number of legs is " << legs << endl;
            return legs;
        }

        int getSound() {
            cout << "The frequency of the sound is " << sound << " Hz" << endl;

            return sound;
        }
};

int main() {
    Animal dog;

    cout << "===== DOG =====" << endl;
    dog.setColor("Brown");
    dog.setLegs(4);
    dog.setSound(500);

    dog.getColor();
    dog.getLegs();
    dog.getSound();

    Animal cat;

    cout << "===== CAT =====" << endl;
    cat.setColor("Black");  
    cat.setLegs(4);
    cat.setSound(1000);

    cat.getColor();
    cat.getLegs();
    cat.getSound();


     
    return 0;

}