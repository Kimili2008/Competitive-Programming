#include <iostream>
using namespace std;

int hourglasssum (int arr[6][6]){
    int sum1[4][4];
    for (int i = 0 ; i < 4 ; i ++){
        for (int j = 0 ; j < 4 ; j++){
            int sum = 0;
            for(int k = 0 ; k < 3 ; k ++){
                sum += arr[i][j+k];
                sum += arr[i+2][j+k];
            }
            sum += arr[i+1][j+1];
            //cout << sum << " from " << i << " " <<j << endl;
            sum1 [i][j] = sum;
        }   
    }
    
    int max = -64;
    for (int i = 0; i < 4 ; i ++ ) {
        for (int j = 0 ; j < 4 ; j++) {
            if (sum1[i][j] > max){
                max = sum1[i][j];
            }
        }
    }
    return max;


}

int main(){
    int arr [6][6];
    for (int i = 0 ; i < 6; i++){
        for (int j = 0 ; j < 6 ; j++){
            cin >> arr[i][j] ;
        }
    }

    cout << hourglasssum(arr) << endl;
    return 0;

}