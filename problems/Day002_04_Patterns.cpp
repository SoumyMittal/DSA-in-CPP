#include <iostream>
using namespace std;

int main() {
    int n, a = 1;

    cout << "Enter value: ";
    cin >> n;

    for(int i = 1; i <= n; i++){

        for(int j = i; j >= 1; j--){
            cout << j << " ";
        }

        cout << " " << endl;
    }

    return 0;
}