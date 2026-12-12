#include <iostream>
using namespace std;
int reachable(int num);
int main(){
    int T;
    cin >> T;
    long long num[100];
    for (int i = 0 ; i < T; i++){
        cin >> num[i];
        
    }
    long long cheatsheet[13][10]; //i is the number of 10 used , j is the number of 20 used
    for (int i = 0; i < 13; i++){
        for (int j = 0; j <9 ; j++){
            cheatsheet[i][j] = 0;
        }
    }
   long long product = 1;
   long long prevproduct;
    for (int i = 0; i < 13; i++){
        
        prevproduct = product;
        for(int j = 0;j<10;j++){
            cheatsheet[i][j]= product;
            //cout << cheatsheet[i][j] <<endl;
            product *= 20;
            
        }
        product = prevproduct;
        product *= 10;
    }
    int flag = 0;
    for (int k = 0; k <T ;k++){
        
        for (int i = 0 ; i < 13;i++){
            for (int j = 0; j < 10 ; j++){
                if (num[k] == cheatsheet[i][j]){
                    cout << "YES" << endl;
                    flag = 1;
                    break;
                }
            }
        }
        if (flag == 0){
            cout << "NO" << endl;
        }
        else {
            flag = 0;
        }
        
    }

    
    

    

}
