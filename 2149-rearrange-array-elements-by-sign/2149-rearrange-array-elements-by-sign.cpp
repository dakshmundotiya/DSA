class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n,0);
        int N=1;
        int P=0;

        for(int i=0;i<n;i++){
            if(nums[i]<0){
                ans[N]=nums[i];
                N+=2;
            }
            else{
                ans[P]=nums[i];
                P+=2;
            }
        }
        return ans;
    }
};