class Solution {
  public:
    int maxSum(vector<int>& arr, int k) {
    long long sum=0;
    long long maxi=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]>k){
            maxi=max(maxi,sum);
            sum=0;
            continue;
        }
        sum+=arr[i];
        
    }
    maxi=max(maxi,sum);
    return maxi;
        
    }
};