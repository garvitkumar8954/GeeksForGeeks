//Maximum Product Triplet;
// GeeksForGeeks optimal solution -Medium

class Solution {
  public:
    int maxTripletProduct(vector<int>& arr) {
    int max1=INT_MIN;  
    int max2=INT_MIN;  
    int max3=INT_MIN;  
    int min1=INT_MAX;
    int min2=INT_MAX;
    for(auto x:arr){
        if(x>=max1){
            max3=max2;
            max2=max1;
            max1=x;
            
        }
        else if(x>=max2){
            max3=max2;
            max2=x;
            
        }
        else if(x>=max3){
            max3=x;
        }
        if(x<=min1){
            min2=min1;
            min1=x;
        }
        else if(x<=min2) min2=x;
    }
    return max(1LL*max1*max2*max3,1LL*min1*min2*max1);
    }
};