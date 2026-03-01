#include <iostream>
using namespace std;

class Shape {
    public:
    void Draw() {
        cout << "Drawing a shape" << endl;
    }
};

class Circle : public Shape {
    public: 
    void Draw() {
        cout << "Drawing a circle" << endl;
    }
};
void render(Shape* s) {
    s -> Draw();
}

int main() {
    Shape* object = new Circle();
    render(object);
    return 0;
}