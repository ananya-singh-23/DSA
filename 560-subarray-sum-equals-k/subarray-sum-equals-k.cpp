class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
       /* int count=0;
        for(int i=0;i<nums.size();i++){
            int sum=0;
            for(int j=i;j<nums.size();j++){
                sum+=nums[j];
                if (sum==k){
                    count++;
                }
            }
        }
        return count;*/
      
        int count=0;
        vector <int> prefixSum(nums.size(),0);
        prefixSum[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            prefixSum[i]=prefixSum[i-1]+nums[i];
        }
        unordered_map<int,int>n;
        for (int j=0;j<nums.size();j++){
            if(prefixSum[j]==k) count++;
            int val=prefixSum[j]-k;

            if (n.find(val) != n.end()){
                count+=n[val];
            }
            n[prefixSum[j]]++;
        }
        return count;
    }
};