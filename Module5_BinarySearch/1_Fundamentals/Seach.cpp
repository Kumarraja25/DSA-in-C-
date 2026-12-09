#include <bits/stdc++.h>
using namespace std;

int iBS(vector<int> &a,int size,int p){
    int low=0,high=size-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==p) return mid;
        else if(p>a[mid]) low=mid+1;
        else high=mid-1;
    }
    return -1;
}
int rBS(vector<int> &a,int l,int h,int p){
    if(l>h) return -1;
    int mid=l+(h-l)/2;
    if(a[mid]==p) return mid;
    else if(p>a[mid]) return rBS(a,mid+1,h,p);
    else return rBS(a,l,mid-1,p);
}


int main(){
    vector<int> arr;
    int n;
    cout<<"Enter the no of element: ";
    cin>>n;
    cout<<"Enter the element(s) in sorted order: ";
    int i=0;
    while(i<n){
        int x;
        cin>>x;
        arr.push_back(x);
        i++;
    }
    cout<<"Enter the target:";
    int t;
    cin>>t;
    cout<<"Iterative sol index: "<<iBS(arr,n,t)<<endl;
    cout<<"Recursive sol index: "<<rBS(arr,0,n-1,t);
    return 0;
}