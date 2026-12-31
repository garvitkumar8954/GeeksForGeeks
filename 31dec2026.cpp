//Maximum index 
//GeeksForGeeks
//Time && Space Complexity ==> O(n) && O(n) respectively
class Solution {
  public:
    int maxIndexDiff(vector<int>& arr) {
    int n=arr.size();
    vector<int>LeftSmall(n),RightGreater(n);
    LeftSmall[0]=arr[0];
    RightGreater[n-1]=arr[n-1];
    for(int i=1;i<n;i++){
        
        LeftSmall[i]=min(LeftSmall[i-1],arr[i]);
        RightGreater[n-i-1]=max(RightGreater[n-i],arr[n-i-1]);
        
    }
    
    int i=0,j=0,maxi=0;
    
    while(i<n && j<n){
        if(LeftSmall[i]<=RightGreater[j]){
            maxi=max(maxi,j-i);
            j++;
        }
        else {
            i++;
        }
       
    }
     return maxi;
    }
};