class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int freq[26]={0};
        for(int i=0;i<s1.length();i++){
            freq[s1[i]-'a']++;
        }
        
        int win=s1.length();
        for(int i=0;i<s2.length();i++){
            int in=0,idx=i;
            int wenfre[26]={0};
            while(in<win && idx<s2.length() ){
                wenfre[s2[idx]-'a']++;
                in++;
                idx++;
            }
            bool same=true;
            for(int i=0;i<26;i++){
                if (freq[i]!=wenfre[i]){
                    same= false;
                    break;
                }
            }
            if (same)
            return true;

        }
        return false;

    }
};