#include <iostream>
using namespace std;

int main(){
    int n;
    bool isPrime = (n >= 2);
    
    cout << "Enter a number: ";
    cin >> n;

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
