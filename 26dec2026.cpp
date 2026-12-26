// Check If Array Pairs Are Divisible by k
class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
    unordered_map<int,int>mpp;
    for(int i=0;i<arr.size();i++){
        int rem=((arr[i]%k)+k)%k;  //convert negative value to positive to get required
        int req=(k-rem)%k;
        if(mpp.find(req)!=mpp.end()){  //if required in then then we can say we found valid pair
            mpp[req]--;
            if(mpp[req]==0) mpp.erase(req);

        }
        else {
            mpp[rem]++;
        }
    } 
    return mpp.empty();  //if map is empty then we can say all pairs are valid 
    }
};