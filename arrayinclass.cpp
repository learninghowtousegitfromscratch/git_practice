#include <iostream>
using namespace std;

class Shop {
    int itemID[10];
    int itemPrice[10];
    
    public:
    void setItemID(){
        cout << "Enter the ID of your items (10): ";
        cin >> itemID[0];
        for (int i = 1; i < 10; i++){
            itemID[i] = itemID[i-1] + 1;
        }
    }

    void setPrice(){
        cout << "Enter the price of your items: ";
        cin >> itemPrice[0];
        for (int i = 1; i < 10; i++){
            itemPrice[i] = itemPrice[i-1] + 100;
        }
    }

    void displayItems(){
        cout << "item ID \t\t itme Price" << endl;
        for (int i = 0; i <10; i++){
            cout << itemID[i] << "\t\t" << itemPrice[i] << endl;
        }
    }


};

int main() {
    Shop s[4];
        for (int i = 0; i < 4; i++){
            cout << "Shop " << i+1 << endl;
            s[i].setItemID();
            s[i].setPrice();
            s[i].displayItems();
        cout << endl;
        }

        cout << "Exiting the program...." << endl;

    return 0;
}