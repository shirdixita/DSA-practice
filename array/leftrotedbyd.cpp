#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of array:";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int d;
    cout<<"Enter size of left roted:";
    cin>>d;
    d=d%n;
    int temp[d];
    for(int j=0;j<d;j++){
        temp[j]=arr[j];
    }
    for(int k=d;k<n;k++){
        arr[k-d]=arr[k];
    }
    for(int l=n-d;l<n;l++){
        arr[l]=temp[l-(n-d)];
    }
    for(int m=0;m<n;m++){
        cout<<arr[m]<<" ";
    }
    return 0;
   
}
    