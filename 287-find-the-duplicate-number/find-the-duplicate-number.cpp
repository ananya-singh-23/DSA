class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set <int> k;
        for(int i=0;i<nums.size();i++){
            if (k.find(nums[i]) != k.end()){
                return nums[i];
            }
            else{
                k.insert(nums[i]);
            }
        }
        return -1;
    }
};