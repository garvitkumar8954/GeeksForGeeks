//GeeksForGeeks
//Max Sum with atleast k size of sumarray

class Solution {
  public:
    int maxSumWithK(vector<int>& arr, int k) {
    long long sum=0;
    long long left=0;
    
    for(int i=0;i<k;i++){
        sum+=1LL*arr[i];
    }
    
    long long curr=sum;
    long long maxi=sum;
    
    for(int i=k;i<arr.size();i++){
        sum+=arr[i];
        left+=arr[i-k];
        curr=max(sum-left,curr+arr[i]);
        maxi=max(maxi,curr);
    }
    
    return maxi;
        
    }
};