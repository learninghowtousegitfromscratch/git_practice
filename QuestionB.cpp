#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q;
    cin >> Q;

    unordered_map<string, long long> marks;

    while (Q--) {
        int type;
        cin >> type;

        if (type == 1) {
            string X;
            long long Y;
            cin >> X >> Y;

            marks[X] += Y;   // add marks

        } else if (type == 2) {
            string X;
            cin >> X;

            marks.erase(X);  // erase student

        } else if (type == 3) {
            string X;
            cin >> X;

            if (marks.count(X))
                cout << marks[X] << "\n";
            else
                cout << 0 << "\n";
        }
    }

    return 0;
}