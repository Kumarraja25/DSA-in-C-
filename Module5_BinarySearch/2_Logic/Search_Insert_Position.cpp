// similar to finding lower bound

#include <bits/stdc++.h>
using namespace std;

int SIP(vector<int> &a,int size,int p){
    int low=0,high=size-1;
    int ans=size;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]>=p) {
            ans=mid;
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
    cout<<"Search Index: "<<SIP(arr,n,t)<<endl;
    cout<<"Search Index: "<<lower_bound(arr.begin(),arr.end(),t)-arr.begin()<<endl;
    return 0;
}