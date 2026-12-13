class Solution {
public:
    bool isvalid(int k,int mid,vector<int>& nums){
            int student=1,pages=0;
            for(int i=0;i<nums.size();i++){
                if (nums[i]>mid)
                return false;
                else if (pages+nums[i]<=mid){
                    pages=pages+nums[i];
                }
                else{
                    pages=nums[i];
                    student++;
                }
            }
            if (student>k)
            return false;
            else
            return true;
        }
    int splitArray(vector<int>& nums, int k) {
        if (k>nums.size()){
            return -1;
        }
        

        int min=0;
        int max=0;
        for(int i=0;i<nums.size();i++){
            max=max+nums[i];
        }
        int answer=-1;
        while(min<=max){
            int mid=min+(max-min)/2;
            if(isvalid(k,mid,nums)){
                answer=mid;
                max=mid-1;
            }
            else{
                min=mid+1;
            }
        }
        return answer;
    }
};