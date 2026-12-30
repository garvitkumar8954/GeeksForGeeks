//Maximum Product of Subarray

class Solution {
  public:
    int maxProduct(vector<int> &arr) {
    long long left=1;
    long long right=1;
    long long maxi=arr[0];
    int n=arr.size();
    for(int i=0;i<arr.size();i++){
        if(left==0) left =1;
        if(right==0) right =1;
        left*=arr[i];
        right*=arr[n-i-1];
        maxi=max({maxi,left,right});
    }
    return maxi;  
    }
};