#include<iostream>
using namespace std;

int main(){
    int a = 7;

    cout << (++a) << endl;
    // a = 8
    cout << (a++) << endl;
    //8, a = 9
    cout << (--a) << endl;
    //a = 8
    cout << (a--) << endl;
    //8, a = 7
}