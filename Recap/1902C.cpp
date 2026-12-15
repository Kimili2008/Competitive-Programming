#include <iostream>
#include <algorithm>
using namespace std;

long GCD(long a , long b ){
    if (a == 0){
        return b;
    }
    if (b == 0){
        return a;
    }
    if (a>b){
        return GCD(a%b,b);
    }
    else{
        return GCD(b%a,a);
    }
}


long long numberofoperations(long (&array)[200000], int n){
    // given an array , return the minimum number of operations
    long max = -1e9;
    for (int i = 0 ; i < n ; i++){
        if (array[i] > max){
            max = array[i];
        }
    }
    //newarray of diff
    for (int i = 0 ; i < n ; i++){
        array[i] = max - array[i];
    }
    long gcd;
    //find gcd of the whole array
    gcd = 0;
    for (int i = 0 ; i < n ; i++){
        gcd = GCD(gcd,array[i]);
    }
    if (gcd == 0){
        return 1;//strange case where there's only one number
    }
    //sum up 
    long long sum = 0;//at least sum will be 1 since an+1 , at max sum will be n (let's say[max-2d,max-3d,max-1d,max-0d],an+1 should take max-4d value)
    for (int i = 0 ; i < n ; i++){
        array[i] = array[i] / gcd;
        sum += array[i];
    }

    std::sort(array, array + n);

    int missing = 0;
    while (missing < n && array[missing] == missing) {
        ++missing;
    }

    return sum + missing;

    
    

}




int main(){
    int t;
    cin >> t;
    int n;
    long array[200000];

    for (int i = 0 ; i < t ; i++){
        cin >> n;
        for (int j = 0 ; j < n ; j++){
            cin >> array[j];
           
            
        }
        cout << numberofoperations(array,n)<<endl;
    }
}