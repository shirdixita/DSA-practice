#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    int arr[n];
    cout<<"Enter array element:";
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
    int large=arr[0];
    int secondlarge=-1;
    for(int j=0;j<n;j++){
        if(arr[j]>large){
            secondlarge=large;
            large=arr[j];
        }
        else if(arr[j]!=large&&arr[j]>secondlarge){
            secondlarge=arr[j];
        }
    }
    
    cout<<"second largest element:"<<secondlarge;
}