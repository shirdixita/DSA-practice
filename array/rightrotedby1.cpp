#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter the size of the array:";
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
    int temp=arr[n-1];
    for(int j=n-1;j>=0;j--){
        arr[j]=arr[j-1];
        if(j==0){
            arr[j]=temp;
        }
    }
    for(int k=0;k<n;k++){
        cout<<arr[k]<<" ";

    }
    return 0;


    
}
