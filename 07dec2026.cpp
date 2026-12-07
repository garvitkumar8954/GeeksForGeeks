
\\GeeksForGeeks problem Sliding Window
class Solution {
  public:
    int totalElements(vector<int> &arr) {
     int left=0,right=0,maxi=0;
     unordered_map<int,int>mpp;
     while(right<arr.size()){
         mpp[arr[right]]++;
         if(mpp.size()<=2) maxi=max(maxi,right-left+1);
         while(mpp.size()>2){
             mpp[arr[left]]--;
             if(mpp[arr[left]]==0) mpp.erase(arr[left]);
             left++;
         }
         right++;
     }
     return maxi;
    }
};