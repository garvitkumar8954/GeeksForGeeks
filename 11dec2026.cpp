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

//Longest Subarray With Sum Divisible By K 
// GeeksforGeeks
class Solution {
  public:
    int longestSubarrayDivK(vector<int>& arr, int k) {
     unordered_map<int,int>mpp;
     long long sum=0;
     mpp[0]=-1;
     int len=0;
     for(int i=0;i<arr.size();i++){
         sum+=1LL*arr[i];
         int res=((sum%k)+k)%k;
         if(mpp.find(res)!=mpp.end()){
             len=max(len,i-mpp[res]);
         }
         else{
             mpp[res]=i;
         }
     }
        return len;
    }
};