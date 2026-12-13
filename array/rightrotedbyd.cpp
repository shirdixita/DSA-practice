#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter size of the array:";
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int d;
    cout<<"Enter d: ";
    cin>>d;
    d=d%n;
    int temp[d];
    for(int j=n-d;j<n;j++){
        temp[j-(n-d)]=arr[j];
    }
    for(int j=n-1;j>d-1;j--){
        arr[j]=arr[j-d];
    }
    for(int j=0;j<d;j++){
        arr[j]=temp[j];
    }
    for(int k=0;k<n;k++){
        cout<<arr[k]<<" ";
    }
}