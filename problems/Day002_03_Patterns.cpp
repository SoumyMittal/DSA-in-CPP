#include <iostream>
using namespace std;

int main() {
    int n, a = 1;

    cout << "Enter value: ";
    cin >> n;

    //Numbers:
    for(int i = 1; i <= n; i++){
        
        for(int j = 1; j <= i; j++){
            cout << j << " ";
        }

        cout << " " << endl;
    }

    //Stars:
    for(int i = 1; i <= n; i++){
        
        for(int j = 1; j <= i; j++){
            cout << "*" << " ";
        }

        cout << " " << endl;
    }

    //Similiar Numbers:
    for(int i = 1; i <= n; i++){
        
        for(int j = 1; j <= i; j++){
            cout << a << " ";
        }

        a += 1;

        cout << " " << endl;
    }

    return 0;
}