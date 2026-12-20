//Max Sum Subarray of Size at least K
class Solution {
  public:
    int maxSumWithK(vector<int>& arr, int k) {
    long long sum=0;
    long long curr;
    long long maxi;
    for(int i=0;i<k;i++){
        sum+=1LL*arr[i];
    }
    curr=sum;
    maxi=sum;
    for(int i=k;i<arr.size();i++){
        sum+=1LL*arr[i];
        sum-=1LL*arr[i-k];
        curr=max(curr+arr[i],sum);
        maxi=max(curr,maxi);
    }
    return maxi;
    
    }
};