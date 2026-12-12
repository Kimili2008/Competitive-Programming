#include <iostream>
using namespace std;
int reachable(int num);
int main(){
    int T;
    cin >> T;
    int num[100];
    for (int i = 0 ; i < T; i++){
        cin >> num[i];
        int k ;
        k = reachable(num[i]);
        if (k >= 1){
            cout << "YES" <<endl;
        }
        else{
            cout << "NO" << endl;
        }
    }

    

}
int reachable(int num){
    if (num == 1){
        return 1; // 1 means success
    }
    // if num is divisble by 20 
    if (num % 20 == 0){
        return reachable(num / 20);
    }
    else if (num % 10 == 0) {
        return reachable(num / 10);
    }
    else{
        return 0 ;
    }

   

}