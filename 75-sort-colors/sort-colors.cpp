class Solution {
public:
    void sortColors(vector<int>& nums) {
        int c=0,l=0,m=0;
        for (int i=0;i<nums.size();i++){
        if(nums[i]==0){
                c++;
        }
        else if (nums[i]==1){
            l++;
        }
        else{
            m++;
        }
       }
        for (int i=0;i<c;i++){
            nums[i]=0;
                
            }
        for (int i=c;i<c+l;i++){
            nums[i]=1;
                
            }
        for (int i=c+l;i<c+l+m;i++){
            nums[i]=2;
                
            }
    }
};