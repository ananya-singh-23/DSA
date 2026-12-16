class Solution {
public:
    string reverseWords(string s) {
        vector<string> k;
        stringstream ss(s);
        string word;
        while(ss >> word){
            k.push_back(word);
        }
        reverse(begin(k),end(k));
        int m=k.size();
        string result ="";
        for(int i=0;i<m;i++){
            result+=k[i];
            if(i<m-1){
                result+=" ";
            }
        }
        return result;

    }
};