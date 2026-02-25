#include<iostream>
using namespace std;


// linear Search function...
 
int linearSearch(int arr[], int size, int key){
    for(int i=0; i<size; i++){
        if(arr[i]==key){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[]={8,5,9,7,3,4,6,1};
    int size=8;
    int key=3;
    cout<<"Index of key is : "<<linearSearch(arr,size,key)<<endl;
    return 0;  
}