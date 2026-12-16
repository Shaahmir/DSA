#include <iostream>
using namespace std;

bool isPowOfTwo (int num){
   return num > 0 && (num & (num - 1)) == 0;
}

int main(){

    int num;
    cout << "Enter the number to check if it is power of two: ";
    cin >> num;

    isPowOfTwo(num) ? cout << "Yes, this is a power of two" : cout << "No, this is not a power of two";

    return 0;
}
