#include <iostream>
using namespace std;

int main(){
    int n; // number of items
    int w; // Capacity of knapsack
    cin >> n;
    cin >> w;
    int vi[20];
    int wi[20];
    for (int i = 0; i < n; i++){
        cin >> wi[i];
        cin >> vi[i];
    }

    int max = 0;
    int valuesum = 0;
    int weightsum = 0;
    for (int mask = 0; mask < (1 << n);mask++){
        valuesum = 0;
        weightsum = 0;
        for (int i = 0; i < n ; i++) {
            if ((mask & 1 << i) != 0){ //if mask[i] is not zero
                valuesum += vi[i];
                weightsum += wi[i];
            }

        }// starts from item i, check if mask[i] is 1, then add the sum
        if ((weightsum <= w ) & (valuesum > max)){
            max = valuesum;
        }
    }
    cout << max << endl;

}