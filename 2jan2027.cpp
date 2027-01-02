//Subarrays with Max in Range
//GeeksForGeeks ==> POTD - Optimal
class Solution {
  public:
    
    long long CheckCount(vector<int>&arr,int k){
        int left=0;
        long long cnt=0;
        for(int i=0;i<arr.size()&&left<arr.size();i++){
            if(arr[i]>k) left =i+1;
            else cnt+=i-left+1;
        }
        return cnt;
    }  
  
  
    int countSubarrays(vector<int>& arr, int l, int r) {
    
    long long cnt1=CheckCount(arr,r);
    long long cnt2=CheckCount(arr,l-1);
    
    return cnt1-cnt2;
        
    }
};
