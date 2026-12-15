//Largest Subarray of Equal 0's and 1's
class Solution {
  public:
    int maxLen(vector<int> &arr) {
    unordered_map<int,int>mpp;
    mpp[0]=-1;
    int maxi=0;
    int cnt=0;
    for(int i=0;i<arr.size();i++){
        cnt+=(arr[i]==1)?1:-1;
        if(mpp.find(cnt)!=mpp.end()){
        maxi=max(maxi,i-mpp[cnt]);
        }
        else{
            mpp[cnt]=i;
        }
    }
    return maxi;
        
    }
};