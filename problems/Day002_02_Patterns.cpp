#include <iostream>
using namespace std;

int main(){
    int n, a = 1;

    cout << "Enter value: ";
    cin >> n;

    for(int i = n; i >= 1; i--){

        for(int j = 1; j <= n; j++){
            cout << a << " ";
            a += 1;
        }

        cout << " " << endl;
    }

    return 0;
}