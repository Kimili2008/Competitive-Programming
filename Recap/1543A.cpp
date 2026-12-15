#include <iostream>

using namespace std;


long long max(long long a, long long b){
    return llabs(a-b);
}
long long movenums(long long a, long long b){
    long long k;
    long long n;
    long long b1;

    k = llabs(a-b);

    if (a>b){
        b1 = b;


    }
    else if (a < b){
        b1 = a;
    }
    else{ //infinite
        return 0;
    }

    n = b1 / k;
    long long ans1;
    long long ans2;
    ans1 = llabs(b1-n*k);
    ans2 = llabs(b1-n*k-k);
    return min(ans1,ans2);
    


}



int main(){
    int t;
    cin >> t;
    long long a;
    long long b;
    for (int i = 0 ; i < t ; i++){
        cin >> a;
        cin >> b;
        cout << max(a,b) <<' ' << movenums(a,b)<<endl;

    }
}

