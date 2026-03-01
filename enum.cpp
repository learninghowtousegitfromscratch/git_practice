#include <iostream>

enum Eyecolor { brown = 0, blue = 1, green = 2, orange = 3,
     other = 4 };

int main() {
    int n;
    Eyecolor eyecolor = green;

    switch(eyecolor){
        case brown: std::cout << "You got brown eyecolor.";
                    break;
        case blue: std:: cout << "You got blue eyecolor.";
                    break;
        case green: std:: cout << "You got green eyecolor.";
                    break;
        case orange: std:: cout << "You got orange eyecolor.";
                    break;
        case other: std::cout << "You got other eyecolor.";
                    break;                                                 
    }

}