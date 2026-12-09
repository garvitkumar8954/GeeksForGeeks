//GeeksForGeeks Question (MAX SUM SUBARRAY WITH NON NEGATIVE)

class Solution {
  public:
    vector<int> findSubarray(vector<int>& arr) {
    long long tsum=0,sum=0;
    int left=0;
    vector<int>ans;
    for(int i=0;i<arr.size();i++){
        if(arr[i]<0){
            if((i>left)&&((tsum>sum)||((tsum==sum)&&(i-left)>ans.size()))){
                ans.assign(arr.begin()+left,arr.begin()+i);
                sum=tsum;
            }
            left=i+1;
            tsum=0;
        }
        else tsum+=arr[i];
    }
    if(left<arr.size()&&(tsum>sum || (tsum==sum && arr.size()-left>ans.size()))){
        ans.assign(arr.begin()+left,arr.end());
    }
    if(ans.empty()) return{-1};
    return ans;
    }
};