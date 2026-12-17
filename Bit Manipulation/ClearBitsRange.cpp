#include <iostream>
using namespace std;

void clearBitsRange (int num, int m, int n){
   int a = (~0) << (n + 1);
   int b = (1 << m) - 1;
   int mask = a | b;
   num = num & mask;
   cout << "New result is: " << num << endl;
}

int main(){

    int num, m, n;

    cout << "Enter the number: ";
    cin >> num;

    cout << "Enter the starting range: ";
    cin >> m;

    cout << "Enter the ending range: ";
    cin >> n;

    clearBitsRange(num, m, n);

    return 0;
}
