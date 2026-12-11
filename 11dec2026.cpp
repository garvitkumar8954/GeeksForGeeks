//Maximum Circular Sum of Subarray
//Geeks for Geeks Hard problem
class Solution {
  public:
    int maxCircularSum(vector<int> &arr) {
    long long MaxSum=arr[0];
    long long MinSum=arr[0];
    long long CurrMin=arr[0];
    long long CurrMax=arr[0];
    long long TotalSum=arr[0];
    for(int i=1;i<arr.size();i++){
        TotalSum+=arr[i];
        CurrMin=min(1LL*CurrMin+arr[i],1LL*arr[i]);
        MinSum=min(1LL*CurrMin,1LL*MinSum);
        CurrMax=max(1LL*CurrMax+arr[i],1LL*arr[i]);
        MaxSum=max(1LL*MaxSum,1LL*CurrMax);
       
    }
     if(MaxSum<0) return MaxSum;
    return max(1LL*MaxSum,1LL*TotalSum-MinSum);
        
    }
};