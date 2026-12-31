#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter a number: ";
    if(!(cin >> n)) return 1;

    bool isPrime = (n >= 2);

    for(int i = 2; i <= n/i; i++){
        if(n % i == 0){
            isPrime = false;
            break;
        }
    }

    if(isPrime == false){
        cout << "NOT PRIME!" << endl;
    } else{
        cout << "PRIME!" << endl;
    }

    return 0;
}
