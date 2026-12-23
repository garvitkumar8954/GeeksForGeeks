//count of pairs divisible by k
//GeeksForGeeks - Optimal Solution
// Time- O(n) , space=O(n)


class Solution {
  public:
    int countKdivPairs(vector<int>& arr, int k) {
    long long count=0;
    unordered_map<int,int>mpp;
    for(auto x:arr){
        int rem=x%k;
        int required=(k-rem)%k;
        count+=mpp[required];
        mpp[rem]++;
        
    }
    return count;
        
    }
};