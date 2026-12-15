#include <iostream>
#include <cmath>
using namespace std;


int GCD(int x, int y){
        // return the GCD of x and y, where y is larger than x
        if (x == 0){
            return y;
        }
        else{
            return GCD(y%x,x);
        }

    }

int LCM (int x, int y){
    // return the LCM of x and y, where y is larger than x
        return x*y / GCD(x,y);
}

int main(){
    int t;
    cin >> t;
    for (int i = 0; i < t ; i++){
        int l;
        int r;
        cin >> l >> r;
        // if r >= 2l, this passes
        if (r >= l*2){
            cout << l <<' ' << 2*l << endl;
            
        }
        else{
            cout << -1 <<' '<< -1 << endl;
        }

    }
}