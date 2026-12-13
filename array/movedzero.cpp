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
    int k=-1;
    for(int j=0;j<n;j++){
        if(arr[j]==0){
            k=j;
            break;
        }
    }
    for(int j=k+1;j<n;j++){
        if(arr[j]!=0){
            int temp=arr[k];
            arr[k]=arr[j];
            arr[j]=temp;
            k++;

        }

    }
    for(int k=0;k<n;k++){
        cout<<arr[k]<<" ";
    }

}