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
    bool result=true;
    for(int j=1;j<n;j++){
        if(arr[j]>=arr[j-1]){
            result=true; 
        }
        else{
            result=false;
            break;
        }
    }
    if(!result){
        cout<<"Array is not sorted \n";
    }
    else{
        cout<<"Array is sorted";
    }
    return 0;

}
