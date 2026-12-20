class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        /*unordered_set <int> k;
        for(int i=0;i<nums.size();i++){
            if (k.find(nums[i]) != k.end()){
                return nums[i];
            }
            else{
                k.insert(nums[i]);
            }
        }
        return -1;*/
        int s=nums[0];
        int f=nums[0];
        do{
            s=nums[s];
            f=nums[nums[f]];
    
            }
            while(s!=f);
        s=nums[0];
        
        while(s!=f){
            s=nums[s];
            f=nums[f];
        }
    return f;
    }
};