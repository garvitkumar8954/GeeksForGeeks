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



//Problem of the day
//Lexicographically Largest Bitonic Sequence
class Solution {
  public:
  
  
    int check(int r,int l,int n,int right){ //check which maximum valid index needed 
        int low=l;
        int high=r-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int LeftHalf=r-mid+1;
            if(1LL*LeftHalf+right>=n) low=mid+1;
            else high=mid-1;
            
        }
        return high;
    }
    
    vector<int> bitonicArray(int n, int l, int r) {
    vector<int>ans;
    long long TotalAvailable=2LL*(r-l)+1;
    if(n<3 || n>TotalAvailable) return {-1}; //if required element is greater than TotalAvailable element then then is no possible answer
    int right=r-l;
    int idx=check(r,l,n,right);
    for(int i=idx;i<=r;i++){
        ans.push_back(i);
    }
    for(int i=r-1;ans.size()<n;i--){
        ans.push_back(i);
    }
    return ans;
        
    }
};