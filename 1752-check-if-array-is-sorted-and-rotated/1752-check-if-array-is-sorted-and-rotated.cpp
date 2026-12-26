class Solution {
public:
    bool check(vector<int>& nums) {
        vector<int> temp = nums;
sort(temp.begin(), temp.end());



int d=0;
while(d<nums.size()){

if(nums==temp){
	return true;
	}

        int first = temp[0];  
        temp.erase(temp.begin());
        temp.push_back(first); 

	d++;
}
return false;
    }
};