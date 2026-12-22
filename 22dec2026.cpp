//Triplets sum smaller than sum
//GeeksForGeeks optimal
class Solution {
  public:
    int countTriplets(int sum, vector<int>& arr) {
    sort(arr.begin(),arr.end());
    int n=arr.size();
    long long cnt=0;
    for(int i=0;i<n-2;i++){
        int left=i+1;
        int right=n-1;
        while(left<right){
            long long MySum=1LL*arr[i]+arr[left]+arr[right];
            if(MySum<sum){
                cnt+=1LL*right-left;
                left++;
            }
            else {
                right--;
            }
        }
    }
    return cnt ;
        
    }
};