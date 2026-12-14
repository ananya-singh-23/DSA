class Solution {
public:
    bool isvalid(int m,vector<int>& arr,int mid){
        int cows=1,lastpos=arr[0];
        for(int i=0;i<arr.size();i++){
        if(arr[i]-lastpos>=mid){
            cows++;
            lastpos=arr[i];
        }}
        if (cows>=m)
        return true;
        else
        return false;

    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int st=1;
        int end=position[position.size()-1]-position[0];
        
        int ans=-1;
        while(st<=end){
            int mid=st+(end-st)/2;
        if (isvalid(m,position,mid)){
            st=mid+1;
            ans=mid;
        }
        else{
            end=mid-1;
        }}
            return ans;
    }
};