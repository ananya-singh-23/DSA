class Solution {
public:
    int compress(vector<char>& chars) {
       
        if (chars.size()==1){
            return 1;
        }
        int j=0;int l=0;
        while (j<chars.size()){
            int c=0;
            
        for (int i=j;i<chars.size();i++){
            if (chars[j]==chars[i])
                c++;
               else
               break;
            
        }
       chars[l]=chars[j];
       l++;

       if (c>1){
        for (char d : to_string(c)){
            chars[l]=d;
            l++;
        }
       }
       j=j+c;
        }
        return l;
        }
};