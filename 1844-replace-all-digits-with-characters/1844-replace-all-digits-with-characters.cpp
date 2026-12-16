class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n-1;i=i+2){
            int j=i+1;
            char n = s[i]+(s[j]-'0');
            s[j]= n;
        }
        return s;
    }
};