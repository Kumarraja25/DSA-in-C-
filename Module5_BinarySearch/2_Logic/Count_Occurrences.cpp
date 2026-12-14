
#include <bits/stdc++.h>
using namespace std;

int count(vector<int> a,int target){
    int first=-1,last=-1;
    
    //first
    int low=0,high=a.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==target){
            first=mid;
            high=mid-1;
        }
        else{
            if(a[mid]<target) low=mid+1;
            else high=mid-1;
        }
    }

    //last
    low=0,high=a.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==target){
            last=mid;
            low=mid+1;
        }
        else{
            if(a[mid]<target) low=mid+1;
            else high=mid-1;
        }
    }
    if(last-first==0) return 0;
    return last-first+1;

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
    cout<<"Enter the target: ";
    int t;
    cin>>t;
    cout<<"Total Occurrences: "<<count(arr,t)<<endl;
    return 0;
}