
# include <iostream>
using namespace std;

void testfuc (char = '*',int = 3);

int main(){
    char c = 'k';
    int j = 5;
    testfuc(c,j); // both arguments passed
    testfuc(c); // only one argument passed
    testfuc(); // no argument passed




}
void testfuc (char c, int i){
    for (int j = 1; j<= i ; j++){
        cout << c;
    }
    cout <<endl;
}
