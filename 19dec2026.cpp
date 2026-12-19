//longest consecutive subsequence
//GeeksForGeeks

class Solution {
  public:
    int longestConsecutive(vector<int>& arr) {
    int maxi=0;
    unordered_set<int>mpp;
    for(auto x:arr){
        mpp.insert(x);
    }
    for(auto x:mpp){
        if(mpp.find(x-1)==mpp.end()){
            int curr=x;
            int cnt=1;
            while(mpp.find(++curr)!=mpp.end()){
                cnt++;
            }
             maxi=max(maxi,cnt);
            }
    }
return maxi;
    }
};