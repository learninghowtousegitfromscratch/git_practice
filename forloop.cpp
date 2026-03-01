#include <iostream>
using namespace std;

int main(){
    int arr[4][4] = { {1, 2, 3}, 
                      {4, 5, 6},
                      {7, 8, 9}, {2, 3}};
    
    // for(int i = 0; i < 3; i++){
    //     for( int j = 0; j < 3; j++ ){
    //         cout << arr[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    int rows = sizeof(arr) / sizeof(arr[0]);

    cout << "rows = " << rows << endl;

    }
