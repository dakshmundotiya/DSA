class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        
        int mustsum=n*(n+1)/2;
        int ogsum=0;

        for(int i=0;i<n;i++){
            ogsum+=nums[i];
        }
        return mustsum - ogsum ;
    }
};