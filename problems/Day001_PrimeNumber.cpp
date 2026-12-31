#include <iostream>
using namespace std;

int main(){
    int n;
    bool isPrime = true;
    
    cout << "Enter a number: ";
    cin >> n;

    for(int i = 2; i < n-1; i++){
        if(n % i == 0){
            isPrime = false;
        }
    }

    if(isPrime == false){
        cout << "NOT PRIME!" << endl;
    } else{
        cout << "PRIME!" << endl;
    }

    return 0;
}
