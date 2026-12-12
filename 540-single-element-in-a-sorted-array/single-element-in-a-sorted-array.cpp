class Solution {
public:
    int singleNonDuplicate(vector<int>& arr) {
        int st=0;int end =arr.size()-1;int mid=st+(end-st)/2;
        if (end==0)
        return arr[end];
        if(arr[0]!=arr[1])
        return arr[0];
        if (arr[end]!=arr[end-1])
        return arr[end];
        while(st<end){
        int mid=st+(end-st)/2;
        if(arr[mid-1]!=arr[mid] && arr[mid]!=arr[mid+1])
        return arr[mid];
        if (mid%2==0){
        if(arr[mid-1]==arr[mid])
        end=mid-1;
        else
        st=mid+1;
        }
        if (mid%2!=0){
        if(arr[mid-1]==arr[mid])
        st=mid+1;
        else
        end=mid-1;
        }
        }
    return arr[st];
    }
};