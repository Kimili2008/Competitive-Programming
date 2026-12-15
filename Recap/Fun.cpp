#include <iostream>
#include <cmath>
using namespace std;

int ifpass(int n , int x , int a, int b ,int c){
    //return true if the triple satisfys the requirement

    bool flag1 = false;
    bool flag2 = false;
    if ((a+b+c) <= x){
        flag1 = true;
    }
    if ((a*b+b*c+c*a <= n)){
        flag2 = true;
    }
    if (flag1 && flag2){
        return true;
    }
    return false;

}

long long numberoftriples(int n, int x){
    //return the number of triples

    int upperlimit;
    int upperlimit2;
    int upperlimit3;
    long long count = 0;
    if (x/3 < (std::sqrt(n/3) / 1)){
        upperlimit = x/3;
    }
    else{
        upperlimit = sqrt(n/3) / 1;
    }
    for (int a = 1; a <= upperlimit ; a++){
        if (n/(3*a) > (x+a)/2){
            upperlimit2 = (x+a) / 2;

        }
        else{
            upperlimit2 = n / (3*a);
        }
        for (int b = a; b <= upperlimit2 ; b++){
            if(x > (n-a*b)/(a+b)){
                upperlimit3 = (n-a*b)/(a+b);
            }
            else{
                upperlimit3 = x;
            }
            for(int c = b ; c <= upperlimit3 ; c++){
                if (ifpass(n,x,a,b,c)){
                    //passes, if they are three distinct numbers
                    if (a != b && b != c && a!= c){
                        count += 6; //6 combinations
                    }
                    else if (a == b && b == c){
                        //numbers are the same
                        count += 1; //1 combination
                    }
                    else{
                        count += 3 ;//only a pair is the same
                    }

                }
            }
        }
    }
    return count;
}



int main(){
    int t;
    cin >> t;
    int n;
    int x;

    for (int i = 0 ; i < t ; i++){
        cin >> n;
        cin >> x;
        cout << numberoftriples(n,x) <<endl;

    } 
}