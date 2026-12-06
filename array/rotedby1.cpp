#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
    int var=arr[0];
    for(int j=0;j<n;j++){
        arr[j]=arr[j+1];
        if(j==n-1){
            arr[j]=var;
        }
        cout<<arr[j]<<" ";
    }
    return 0;

}