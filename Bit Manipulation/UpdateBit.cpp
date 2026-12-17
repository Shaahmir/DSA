#include <iostream>
using namespace std;

void updateBit (int num, int n, int value){
   num = num & ~(1 << n);
   int mask = value << n;
   num = num | mask;
   cout << "New result is: " << num << endl;
}

int main(){

    int num, n, value;

    cout << "Enter the number: ";
    cin >> num;

    cout << "Enter the bit position: ";
    cin >> n;

    cout << "Enter the new bit value (0, 1): ";
    cin >> value;

    updateBit(num, n, value);

    return 0;
}
