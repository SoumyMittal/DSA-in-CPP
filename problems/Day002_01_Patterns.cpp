#include <iostream>
using namespace std;

int main(){
    int n;
    char c, a;

    cout << "Enter value: ";
    cin >> n;

    //Numbers: 
    for(int i = n; i >= 1; i--){

        for(int j = 1; j <= n; j++){
            cout << j << " ";
        }

        cout << " " << endl;
    }

    //Stars: 
    for(int i = n; i >= 1; i--){

        for(int j = 1; j <= n; j++){
            cout << "*" << " ";
        }

        cout << " " << endl;
    }

    //Characters:
    cout << "Which Alphabet: ";
    cin >> c; 

    for(int i = n; i >= 1; i--){
        a = c;

        for(int j = 1; j <= n; j++){
            cout << a << " ";
            a += 1;
        }

        cout << " " << endl;
    }

    return 0;
}