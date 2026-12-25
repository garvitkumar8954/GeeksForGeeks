//index of first repeted element


class Solution {
  public:
    int firstRepeated(vector<int> &arr) {
    int ans=INT_MAX;
    unordered_map<int,int>mpp;
    for(int i=0;i<arr.size();i++){
        if(mpp.find(arr[i])!=mpp.end()) ans=min(ans,mpp[arr[i]]);
        else mpp[arr[i]]=i+1;
    }
    return ans==INT_MAX?-1:ans;
        
    }
};