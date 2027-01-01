//First Positive Missing Number

class Solution {
  public:
    int missingNumber(vector<int> &arr) {
        
    unordered_set<int>mpp;
    int maxi=INT_MIN;
    
    
    for(auto x:arr){
        mpp.insert(x);
        if(x>maxi) maxi=x;
        
        
    }
    for(int i=1;i<maxi;i++){
        if(mpp.find(i)==mpp.end()) return i;
    }
    if(maxi<0) return 1;
    return maxi+1;
        
    }
};