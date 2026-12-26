class Solution {
public:
void ps(vector <int>&nums,int i, vector<vector<int>> &dd){
       
        if (i==nums.size()){
            dd.push_back({nums});
            return;
        }
        for(int j=i;j<nums.size();j++){
        swap(nums[i],nums[j]);
        ps(nums,i+1,dd);
        swap(nums[i],nums[j]);
       }
    } 
    vector<vector<int>> permute(vector<int>& nums) {
         int i=0;
        vector<vector<int>> dd;
        ps(nums,i,dd);
        return dd;

    }
};
