//subarray with sum zeros
//GeeksForGeeks level-Medium

class Solution {
  public:
    int findSubarray(vector<int> &arr) {
    unordered_map<int,int>mpp;
    mpp[0]=1;
    long long sum=0;
    int cnt=0;
    for(int i=0;i<arr.size();i++){
        sum+=1LL*arr[i];
        if(mpp.find(sum)!=mpp.end()){
            cnt+=mpp[sum];
            
        }
        mpp[sum]++;
    }
    return cnt;
        
    }
};