#include <iostream>
using namespace std;

int main() {
    int t, n, m; 
    cin >> t;

    while (t--) {
        cin >> n >> m;
        int candies = n * m;
        if (candies % 2 == 0) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}