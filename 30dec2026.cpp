//Maximum Product of Subarray

class Solution {
  public:
    int maxProduct(vector<int> &arr) {
    long long left=1;
    long long right=1;
    long long maxi=arr[0];
    int n=arr.size();
    for(int i=0;i<arr.size();i++){
        if(left==0) left =1;
        if(right==0) right =1;
        left*=arr[i];
        right*=arr[n-i-1];
        maxi=max({maxi,left,right});
    }
    return maxi;  
    }
};


//Bridge and Torch - POTB

class Solution {
  public:
    int minTime(vector<int>& times) {
    sort(times.begin(),times.end());
    
    int n=times.size();
    long long ans=0;
    while(n>3){
        int cost1=times[0]+2*times[1]+times[n-1];
        int cost2=times[0]*2+times[n-1]+times[n-2];
        
        ans+=min(cost1,cost2);
        n-=2;
    }
    if(n==3) ans+=times[0]+times[1]+times[2];
    else if(n==2) ans+=times[1];
    else ans+=times[0];
    return ans;
    }
};