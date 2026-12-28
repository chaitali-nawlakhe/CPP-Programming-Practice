#include <iostream>
using namespace std;

int main(){
    int marks;

    statement : cout << "Fail";
    cout <<"Enter marks : ";
    cin >>marks;

    if(marks >= 35){
        cout<<"Pass";
    }
    else{
        goto statement;
    }

    return 0;
}