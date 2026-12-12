
#include <bits/stdc++.h>
using namespace std;

int S(vector<int> &a,int target){
    int low=0,high=a.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==target) return 1; // exist
        if(a[low]==a[mid] && a[mid]==a[high]){
            low++;
            high--;
            continue;
        }
        else if(a[low]<=a[mid]){
            if(target>=a[low] && target<=a[mid] ){
                high=mid-1;
            }
            else low=mid+1;
        }
        else{
            if(target>=a[mid] && target<=a[high] ){
                low=mid+1;
            }
            else high=mid-1;
        }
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
    cout<<"Enter the target: ";
    int t;
    cin>>t;
    if(S(arr,t)!=-1)
        cout<<"Exist"<<endl;
    else cout<<"Doesn't exist."<<endl;
    return 0;
}