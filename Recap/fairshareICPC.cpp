#include <iostream>
using namespace std;

int splitbill(){
    int n; //group size
    long long bill = 0;
    long long cash = 0;
    long long k;
    cin >> n;
    int array[100000][2]; // a is cash, b is bill
    for (int i = 0 ; i < n ; i++){
        cin >> array[i][0];
        cash += array[i][0];
        cin >> array[i][1];
        bill += array[i][1];
    }
    k = bill - cash;
    for (int i = 0 ; i < n ; i++){
        if ((array[i][1]-array[i][0])>= k){
            return i+1;
        }
    }
    return -1;
    
   

}

int main(){
    int k;
    k = splitbill();
    if (k != -1){
        cout << k << endl;

    }
    else{
        cout << "impossible"<<endl;
    }
}