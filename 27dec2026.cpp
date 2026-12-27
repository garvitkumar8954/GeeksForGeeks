//Subarrays With Equal 1s And 0s
class Solution {
  public:
    int countSubarray(vector<int>& arr) {
    unordered_map<int,int>mpp;
    mpp[0]=1;                   //adding 0 because without this it can lead wrong decision
    long long cnt=0;
    long long required=0;
    for(int i=0;i<arr.size();i++){
        required+=(arr[i]==1)?1:-1;
        if(mpp.find(required)!=mpp.end()){
            cnt+=mpp[required];
        }
        mpp[required]++;
    }
    return cnt;
        
    }
};