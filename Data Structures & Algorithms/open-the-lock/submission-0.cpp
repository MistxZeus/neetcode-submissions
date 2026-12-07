class Solution {
    unordered_set<string>visit;
    queue<pair<string,int>>q;

public:
    vector<string>children(string s){
        vector<string>res;
        for(int i=0;i<4;i++){
        string digit=to_string((s[i]-'0'+1)%10);
        res.push_back(s.substr(0,i)+digit+s.substr(i+1,4));
        }
        for(int i=0;i<4;i++){
        string digit=to_string((s[i]-'0'-1 +10)%10);
        res.push_back(s.substr(0,i)+digit+s.substr(i+1,4));
        }
        return res;
    }
    int openLock(vector<string>& deadends, string target) {
      unordered_set<string> visit(deadends.begin(), deadends.end());
      if(visit.count("0000"))return -1;
       q.push({"0000",0});
       visit.insert("0000");

       while(!q.empty()){
        auto[lock,turns]=q.front();
        q.pop();
        if(lock==target)return turns;
        for(string child:children(lock)){
            if(!visit.count(child)){
                visit.insert(child);
                q.push({child,turns+1});
            }
        }
       }
       return -1;
       
    }
    
};