class Solution {
public:
char shift(char c,int x){
    return char(c+x);
}
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]>='0'&&s[i]<='9'){
                s[i]=shift(s[i-1],s[i]-'0');
            }
        }
        return s;
        
    }
};