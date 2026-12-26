class Solution {
public:

    int binsearch(vector <int> & nums,int st,int end,int tar){
        if(st<=end){
            int mid=st+(end-st)/2;
            if (nums[mid]==tar)
            return mid;
            else if (nums[mid]<=tar){
                st=mid+1;
                return binsearch(nums,st,end,tar);
            }
            else{
                end=mid-1;
                return binsearch(nums,st,end,tar);
            }
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
        int st=0,end=nums.size()-1;
        int ch=binsearch(nums,st,end,target);
        return ch;
    }
};