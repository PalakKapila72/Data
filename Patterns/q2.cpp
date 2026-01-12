//to print pattern like below
//123
//456
//789
#include <iostream>
using namespace std;
int main(){
    int i=1;
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    int j;
    int count = 1;
    while(i<=n){
        j = 1;
        while(j<=n){
            cout<<count;
            count++;
            j++;    
        }
        cout<<endl;
        i++;            
    }
}