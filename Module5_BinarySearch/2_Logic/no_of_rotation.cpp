//similar to finding minimum element

#include <bits/stdc++.h>
using namespace std;

int NoOfRotation(vector<int> &a){
    int ans=INT_MAX;
    int index=-1;
    int low=0,high=a.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[low]<=a[high]){
            ans=a[low];
            index=low;
            break;
        } 
        if(a[low]<=a[mid]){
            if(a[low]<ans){
                ans=a[low];
                index=low;
            }
            low=mid+1;
        }
        else{
            if(a[mid]<ans){
                ans=a[mid];
                index=mid;
            }
            high=mid-1;
        }
    }
    return index;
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
    cout<<"No of rotation: "<<NoOfRotation(arr)<<endl;
    return 0;
}