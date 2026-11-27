class Solution {
    map<char,int>orderMap;
public:

    bool isAlienSorted(vector<string>& words, string order) {
        for(int i=0;i<order.size();i++){
            orderMap[order[i]]=i;
        }
        auto cmp=[this](const string&a,const string&b){
            int len=min(a.size(),b.size());
            for(int i=0;i<len;i++){
                if(a[i]!=b[i]){
                    return orderMap[a[i]]<orderMap[b[i]];
                }
            }
            return a.size()<b.size();
        };

        for(int i=0;i+1<words.size();i++){
            if(!cmp(words[i],words[i+1])&&words[i]!=words[i+1]){
                return false;
            }
        }
        return true;

       
    }
};