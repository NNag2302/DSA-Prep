#include<iostream>
using namespace std;

int main (){

    int n;
    cin >> n;

    int star=n-row+1;
    While(col<=star){
    cout<<"*";
    col=col+1; 
        cout << endl;
        row = row + 1;
    }
}
