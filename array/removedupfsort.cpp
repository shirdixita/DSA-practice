#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter size of the array:";
    cin>>n;
    int arr[n];
    cout<<"Enter array elment in sorted order: ";

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k=0;
    for(int j=1;j<n;j++){
        if(arr[j]!=arr[j+1]){
            k=k+1;
            arr[k]=arr[j];
        }
    }
    cout<<"size of unique element is :"<<k+1;
    return 0;
}
