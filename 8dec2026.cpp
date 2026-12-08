//count frequent element GeeksforGeeks Easy problem 
class Solution {
  public:
    int countOccurence(vector<int>& arr, int k) {
    int n=arr.size();
    int res=n/k;
    unordered_map<int,int>mpp;
    for(int i=0;i<arr.size();i++){
        mpp[arr[i]]++;
    }
    int cnt=0;
    for(auto x:mpp){
        if(x.second>res) cnt++;
    }
    return cnt;
        
    }
};