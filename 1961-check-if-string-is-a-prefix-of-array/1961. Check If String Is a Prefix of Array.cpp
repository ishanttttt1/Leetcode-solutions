class Solution{
public:
    bool isPrefixString(string s, vector<string>& words){
    int i=0;
    int j=0;
    while(i<s.size()&&j<words.size()){
        for(int k=0;k<words[j].size();k++){
            if(i==s.size()){
                return false;
            }
            if(s[i]==words[j][k]){
                i++;
            }
            else{
                return false;
            }
        }
            j++;
            if(i==s.size()){
                return true;
            }
    }
    return false;      
    }
};