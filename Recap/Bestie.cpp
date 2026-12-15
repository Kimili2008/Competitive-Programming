#include <iostream>
using namespace std;





long gcd(long x, long y ){
    if (x == 0){
        return y;
    }

    if (x >= y){
        return gcd(x%y,y);
    }
    else{
        return gcd(y%x,x);
    }

}


bool checkifpass(long array[20],int n){
    // return true or false to check if the thing passes the test
    int GCD;
    GCD = array[0];
    for (int i = 0 ; i < n ; i++){
        GCD = gcd(GCD,array[i]);
        if (GCD == 1){
            return true;
        }
    }
    return false;
}


int Bestie(long array[20], int n){
    //given an array and the length of array, return the minimum cost of the array
    long arraytemp[20];
    for (int i = 0 ; i <20 ;i++){
        arraytemp[i] = array[i];
    }

    // cost = 3 when index n and index n-1
    // cost = 0 
    if (checkifpass(arraytemp,n)){

        return 0;
    }
    //cost = 1
    arraytemp[n-1] = gcd(n,arraytemp[n-1]);
    if (checkifpass(arraytemp,n)){
        return 1;
    }
    arraytemp[n-1] = array[n-1];//reinitialize
    //cost = 2
    arraytemp[n-2] = gcd(n-1,arraytemp[n-2]);
    if (checkifpass(arraytemp,n)){
        return 2;
    }
    return 3;

    
}


int main(){
    int t;
    int n;
    long array[20];
    cin >> t;
    for (int i = 0; i < t; i++){
        cin >> n; //length of array
        for (int j = 0; j < n ; j++){
            cin >> array[j];
            

        }
        cout << Bestie(array,n)<<endl;
    }

}

