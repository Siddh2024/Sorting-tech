#include<iostream>
using namespace std;

void selection(int arr[],int n){

    for(int i = 0;i<n;i++){
            int min = arr[i];
        for(int j=i;j<n;j++){
            if(arr[j]<min){
                min = arr[j];
                swap(arr[i],arr[j]);
            }
        }
    }
}

void main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i<n;i++){
        cin>>arr[i];
    }
    selection(arr,n);
}
