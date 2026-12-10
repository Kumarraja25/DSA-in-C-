// similar to finding lower bound

#include <bits/stdc++.h>
using namespace std;

int f(vector<int>&a,int target){
    int low=0,high=a.size()-1;
    int ans=-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]<=target){
            ans=a[mid];
            low=mid+1;
        }
        else high=mid-1;
    }
    return ans;
}
int c(vector<int>&a,int target){
    int low=0,high=a.size()-1;
    int ans=-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]>=target){
            ans=a[mid];
            high=mid-1;
        }
        else low=mid+1;
    }
    return ans;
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
    cout<<"Enter the target: ";
    int t;
    cin>>t;
    cout<<"Floor: "<<f(arr,t)<<endl;
    cout<<"Ceil: "<<c(arr,t)<<endl;
    return 0;
}