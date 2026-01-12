#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int maxsum=INT8_MIN;
    for (int i = 0; i < n; i++) {
        int currsum=0;
        for (int j = i; j < n; j++) {
            currsum=currsum+arr[j];
           
            maxsum=max(maxsum,currsum);
        }
    }
    cout<<"Maximum Subarray Sum is "<<maxsum<<endl;
    return 0;
}