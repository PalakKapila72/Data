//to print pattern like below
//1
//22
//333
#include <iostream>
using namespace std;
int main(){
    int i=1;
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    while(i<=n){
        int j=1;
        while(j<=i){
            cout<<i;
            j++;
        }
        cout<<endl;
        i++;
    }
}