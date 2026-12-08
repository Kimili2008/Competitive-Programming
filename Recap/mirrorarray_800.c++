#include <iostream>
using namespace std;

const int maxcol = 100;
const int maxrow = 100;

void invert(int array[maxrow][maxcol],int n,int m, int output[maxrow][maxcol]){
    // input array invert it and output

    for (int i = 0; i < n ; i++){
        for (int j = 0; j < m ; j++){
            output[i][m-1-j] = array[i][j];

        }
    }

}


int main(){
    int n;
    int m;
    cin >> n;
    cin >> m;
    int array[maxrow][maxcol];
    int output[maxrow][maxcol];
    for (int i = 0 ; i < n ; i ++){
        for (int j = 0 ; j < m ; j++) {
            cin >> array[i][j];
        }
    }
    invert(array,n,m,output);
    for (int i = 0; i < n ; i ++){
        for (int j = 0 ; j < m ; j ++){
            cout << output[i][j] << ' ';

        }
        cout << endl;

    }

}