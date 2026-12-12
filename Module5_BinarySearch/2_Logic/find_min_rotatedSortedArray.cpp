

#include <bits/stdc++.h>
using namespace std;

int fmin(vector<int> &a){
    int ans=INT_MAX;
    int low=0,high=a.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[low]<=a[high]){
            ans=a[low];
            break;
        } 
        if(a[low]<=a[mid]){
            ans=min(a[low],ans);
            low=mid+1;
        }
        else{
            ans=min(ans,a[mid]);
            high=mid-1;
        }
    }
    return ans;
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
    cout<<"Minimum element: "<<fmin(arr)<<endl;
    return 0;
}