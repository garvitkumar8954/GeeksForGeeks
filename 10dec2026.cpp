//Majority Element II
//GeeksForGeeks Problem [Medium]

class Solution {
  public:
    vector<int> findMajority(vector<int>& arr) {
    vector<int>ans;
    int el1,el2;
    int cnt1=0,cnt2=0;
    el1=arr[0];
    int i=1;
    while(i<arr.size()&&arr[i]==el1){
        i++;
    }
    if(i==arr.size()) return {el1};
    el2=arr[i];
    for(int i=0;i<arr.size();i++){
        if(arr[i]==el1 || arr[i]==el2){
            (arr[i]==el1)?cnt1++:cnt2++;
        }
        else if(cnt1==0 || cnt2==0){
            if(cnt1==0) {
                cnt1=0;
                el1=arr[i];
            }
            else {
                cnt2=1;
                el2=arr[i];
            }
        }
        else{
            cnt1--;
            cnt2--;
        }
    }
    cnt1=0;
    cnt2=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]==el1) cnt1++;
        else if(arr[i]==el2) cnt2++;
        
    }
    if(arr.size()/3 < cnt1){
        ans.push_back(el1);
    }
    if(arr.size()/3 < cnt2){
        ans.push_back(el2);
    }
    sort(ans.begin(),ans.end());
    return ans;
        
    }
};