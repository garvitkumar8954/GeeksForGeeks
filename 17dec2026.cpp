//all subarray covering all distinct value of original subarray
//GeeksForGeeks optimal 


class Solution {
  public:
    int Count(vector<int>&arr,int limit){
        unordered_map<int,int>mpp;
        int cnt=0;
        int left=0;
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
            while((left<=i) && (mpp.size()>limit)){
                mpp[arr[left]]--;
                if(mpp[arr[left]]==0) mpp.erase(arr[left]);
                left++;
            }
            cnt+=i-left+1;
        }
        return cnt;
    }
    int countAllDistinct(vector<int>& arr) {
    unordered_set<int>mpp(arr.begin(),arr.end());
    int d=mpp.size();
    int n=arr.size();
    mpp.clear();
    int cnt1=n*(n+1)/2; //counting total subarray available in array
    int cnt2=Count(arr,d-1);
    return cnt1-cnt2;
        
    }
};