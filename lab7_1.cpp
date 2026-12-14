#include<iostream>

using namespace std;

int main(){
    string x ;
    int i=0 ;
    int a=0;
    cout << "Create a password: ";
    cin >> x;
    while(i < 7){
        if(x[i] == '7' and x[i+1]=='7' and x[i+2]=='7')
        {
        a = a+1;
        }
    i = i+1;
    }
    if(a == 1){
        cout << "Good password.";
    }
    else
    {
    cout << "Bad password.";
    }
  return 0;
}