#include<iostream>
using namespace std;

int main(){
    char i;
    for(i ='A'; i <='Z'; i++){
        if(i == 'R'){
            continue;
        }
        cout<<i<<endl;
    }
    return 0;
}