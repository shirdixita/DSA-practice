#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter size of the array:";
    cin>>n;

    int arr[n];
    cout<<"Enter array element :";
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
    int large=arr[0];
    for(int j=0;j<n;j++){
        if(arr[j]>=large){
            large=arr[j];
        }
    }
    cout<<"Largest element of array is :"<<large;
    return 0;


}
