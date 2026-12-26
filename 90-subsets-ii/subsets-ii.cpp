class Solution {
public:

    void ps(vector <int>&nums,int i,vector<int>&ch, vector<vector<int>> &dd){
       
        if (i==nums.size()){
            dd.push_back(ch);
            return;
        }
        ch.push_back(nums[i]);
        ps(nums,i+1,ch,dd);
        ch.pop_back();
        while(i+1<nums.size() && nums[i+1]==nums[i])
        i++;
        ps(nums,i+1,ch,dd);
    } 
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int i=0;
        vector<int> ch;
        vector<vector<int>> dd;
        sort(nums.begin(),nums.end());
        ps(nums,i,ch,dd);
        return dd;

    }
};