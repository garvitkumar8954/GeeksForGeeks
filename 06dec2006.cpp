//Count Subarrays having Sum K
class Solution {
  public:
    int cntSubarrays(vector<int> &arr, int k) {
    unordered_map<int,int>mpp;
    mpp[0]=1;
    long long sum=0;
    int cnt=0;
    for(int i=0;i<arr.size();i++){
        sum+=1LL*arr[i];
        if(mpp.find(sum-k)!=mpp.end()){
            cnt+=mpp[sum-k];
        }
        mpp[sum]++;
    }
    return cnt;
        
    }
};



//majority element
class Solution {
  public:
    int majorityElement(vector<int>& arr) {
    int el;
    int cnt=0;
    int n=arr.size();
    for(int i=0;i<arr.size();i++){
        if(cnt==0){
            el=arr[i];
            cnt=1;
        }
        else if(el==arr[i]) cnt++;
        else cnt--;
    }
    cnt=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]==el) cnt++;
    }
    if(cnt>n/2) return el;
    else return -1;
    
    }
};

//