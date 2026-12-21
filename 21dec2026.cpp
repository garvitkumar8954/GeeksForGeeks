//sum of triplet in range 
class Solution {
  public:
  int  CheckCount(vector<int>&arr,int r,int i){
      int left=i+1,right=arr.size()-1;
      int cnt=0;
      
      while(left<right){
          long long sum=1LL*arr[i]+arr[left]+arr[right];
          
          if(sum<=r){
          cnt+=right-left;
          left++;
                    }
          else {
          right--;
                 }
                  }
      return cnt;
  }
  
  
  
  
  int countTriplets(vector<int> &arr, int l, int r) {
    int RealCount=0;
    int n=arr.size();
    sort(arr.begin(),arr.end());
    for(int i=0;i<n;i++){
        int cnt1=CheckCount(arr,r,i);
        int cnt2=CheckCount(arr,l-1,i);
        RealCount+=(cnt1-cnt2);
        
    }
    return RealCount;
    }
};