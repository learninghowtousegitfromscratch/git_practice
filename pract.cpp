#include <iostream>
using namespace std;

class Base {
private:
    int privateInt;

protected:
    int protectedInt;

public:
    int publicInt;

    // Setters
    void setPrivateInt(int value) {
        privateInt = value;
    }

    void setProtectedInt(int value) {
        protectedInt = value;
    }

    void setPublicInt(int value) {
        publicInt = value;
    }

    // Getters
    int getPrivateInt() {
        return privateInt;
    }

    int getProtectedInt() {
        return protectedInt;
    }

    int getPublicInt() {
        return publicInt;
    }
};

// Public Inheritance
class publicChild : public Base {
public:
    void showAccess() {
        // privateInt → NOT accessible directly
        // protectedInt → accessible
        // publicInt → accessible

        protectedInt = 20;
        publicInt = 30;

        cout << "publicChild accessed protectedInt directly: " << protectedInt << endl;
        cout << "publicChild accessed publicInt directly: " << publicInt << endl;
    }
};

// Protected Inheritance
class protectedChild : protected Base {
public:
    void showAccess() {
        protectedInt = 40;  // accessible
        publicInt = 50;     // accessible (becomes protected)

        cout << "protectedChild accessed protectedInt directly: " << protectedInt << endl;
        cout << "protectedChild accessed publicInt directly: " << publicInt << endl;
    }
};

// Private Inheritance
class privateChild : private Base {
public:
    void showAccess() {
        protectedInt = 60;  // accessible
        publicInt = 70;     // accessible (becomes private)

        cout << "privateChild accessed protectedInt directly: " << protectedInt << endl;
        cout << "privateChild accessed publicInt directly: " << publicInt << endl;
    }
};

int main() {

    publicChild obj1;
    obj1.setPrivateInt(10);   // allowed (public inheritance)
    obj1.setProtectedInt(20);
    obj1.setPublicInt(30);

    cout << "Accessing through publicChild using getters: "
         << obj1.getPrivateInt() << endl;

    obj1.showAccess();

    cout << "-------------------" << endl;

    protectedChild obj2;
    obj2.showAccess();
    // obj2.setPublicInt(10); ❌ Not accessible outside

    cout << "-------------------" << endl;

    privateChild obj3;
    obj3.showAccess();
    // obj3.setPublicInt(10); ❌ Not accessible outside

    return 0;
}
