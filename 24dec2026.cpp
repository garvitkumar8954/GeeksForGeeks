//Distinct Pairs with Diff K
class Solution {
  public:
    int countPairs(vector<int> &arr, int k) {
    unordered_map<int,int>mpp; // Space - O(n)
    int required;
    int cnt=0;
    for(int i=0;i<arr.size();i++){  //Time - O(n)
        mpp[arr[i]]++;               
    }
    
    for (int i=0;i<arr.size();i++){  // Time - O(n)
        required=arr[i]+k;
        if(k==0){
            if(mpp[arr[i]]>=2){
                cnt++;
                mpp[arr[i]]=0;
            }
        }
        else{
             if(mpp[arr[i]]>=2) mpp[arr[i]]--;
             else if (mpp[arr[i]]==1 && mpp.find(required)!=mpp.end()) cnt++;
        }
    }
    return cnt;
        
    }
};

//Final Complexity - O(n)+O(n)=> O(n)
//Final Space - O(n) [Auxilary]