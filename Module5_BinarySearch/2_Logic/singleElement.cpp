
#include <bits/stdc++.h>
using namespace std;

int SE1(vector<int> &a,int n){
    if(n==1) return a[0];
    for(int i=0;i<n;i++){
        if(i==0){
            if(a[i+1]!=a[i]) return a[i];
        }
        else if(i==n-1){
            if(a[i-1]!=a[i]) return a[i];
        }
        else {
            if(a[i]!=a[i-1] && a[i]!=a[i+1]) return a[i];
        }
    }
    return -1;
}
int SE(vector<int> &a,int n){
    if(n==1) return a[0];

    if(a[0]!=a[1]) return a[0];
    if(a[n-1]!=a[n-2]) return a[n-1];

    int low=1,high=n-2;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]!=a[mid-1] && a[mid]!=a[mid+1]) return a[mid];
        if((mid%2==1 && a[mid]==a[mid-1]) || (mid%2==0 && a[mid]==a[mid+1])) low=mid+1;
        else high=mid-1;
    }
    return -1;
}



int main(){
    vector<int> arr;
    int n;
    cout<<"Enter the no of element: ";
    cin>>n;
    cout<<"Enter the element(s) in rotated sorted order: ";
    int i=0;
    while(i<n){
        int x;
        cin>>x;
        arr.push_back(x);
        i++;
    }
    cout<<"The single element is: "<<SE1(arr,n)<<endl;
    cout<<"The single element is: "<<SE(arr,n)<<endl;
    return 0;
}