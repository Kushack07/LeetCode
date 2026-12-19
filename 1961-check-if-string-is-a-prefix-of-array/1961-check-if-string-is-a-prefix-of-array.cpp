class Solution {
public:
    bool isPrefixString(string s, vector<string>& w) {
        int x=s.size(),m=w.size();
        int i=0,j=0;
        while(i<x && j<m){
            for(int k=0;k<w[j].size();k++){if(i>=x||s[i]!=w[j][k]) return false;
            i++;
        }
        j++;
        }
    
    return i==x;
}
    };