#include<iostream>
using namespace std;
int binSearch(int arr[],int size,int key){
    int st = 0, end = size-1;

    while(st <= end){
        int mid = (st + end)/2;
        if(arr[mid] == key){
            return mid;
        }
        else if(arr[mid] < key){
            st = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }
    return -1;
}
int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<< binSearch(arr,size,6) << endl;
    return 0;
}