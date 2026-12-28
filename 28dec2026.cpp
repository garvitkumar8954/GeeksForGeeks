//Closest Pair Sum

class Solution {
  public:
    vector<int> sumClosest(vector<int>& arr, int target) {
    vector<int>ans;
    sort(arr.begin(),arr.end());
    
    int n=arr.size();
    
    long long MinDiff=LLONG_MAX;
    
    int left=0;
    int right=n-1;
    
    while(left<right){
        long long sum=1LL*arr[left]+arr[right];
        long long AbsSum=abs(sum-target);
        if(MinDiff>AbsSum){
            ans={arr[left],arr[right]};
            MinDiff=AbsSum;
           
        }
        
        if(sum<target) 
            left++;
        else if(sum>target) 
            right--;
        else 
            break;
        
    }
    return ans;
    }
};