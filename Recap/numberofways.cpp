#include <iostream>
using namespace std;

// an = an-1 +an-2 + an-3
//basecase:  a1 = 1 ; a2 = 2 ; a3 = 4

int differentways (int n){
    int numberofways[16];
    numberofways[0] = 1;
    numberofways[1] = 1;
    numberofways[2] = 2;
    numberofways[3] = 4;
    for (int i = 4; i <= n ; i++ ){
        numberofways[i] = numberofways[i-1]+numberofways[i-2]+numberofways[i-3];
    }
    return numberofways[n];
}
int main(){
    int S;
    int E;
    cin >> S >> E;
    cout << differentways(E-S) << endl;


}