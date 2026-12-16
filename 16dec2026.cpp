//4sum GeeksForGeeks

class Solution {
  public:
    vector<vector<int>> fourSum(vector<int> &arr, int target) {
    sort(arr.begin(),arr.end());
    vector<vector<int>>ans;
    long long sum1,sum2,req;
    int n=arr.size();
    for(int i=0;i<n-3;i++){
      if(i>0&&arr[i]==arr[i-1]){
            continue;
        }
        for(int j=i+1;j<n-2;j++){
            if(j>i+1&&arr[j]==arr[j-1]){
                continue;
            }
        sum1=(long long )arr[i]+arr[j];
        req=(long long)target-sum1;
        int a=j+1;
        int b=n-1;
        while(a<b){
            sum2=(long long)(arr[a]+arr[b]);
            if(sum2==req){
                ans.push_back({arr[i],arr[j],arr[a],arr[b]});
                while(a<b && arr[a+1]==arr[a]){
                    a++;
                }
                while(a<b && arr[b]==arr[b-1]){
                    b--;
                }
                a++;
                b--;
            }
            else if(sum2>req) b--;
            else a++;
        }
        
        }
    }
    return ans;
        
    }
};