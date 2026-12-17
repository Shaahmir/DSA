#include <iostream>
using namespace std;

void clearBits (int num, int n){
   int mask = (~0) << n;
   num = num & mask;
   cout << "New result is: " << num << endl;
}

int main(){

    int num, n;

    cout << "Enter the number: ";
    cin >> num;

    cout << "Enter how many bits to clear from the right: ";
    cin >> n;

    clearBits(num, n);

    return 0;
}
