class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        if(target=="0000")
            return 0;
        unordered_set<string> visit;
        for(const string& s:deadends)
            visit.insert(s);
        if(visit.count("0000"))
            return -1;
        queue<string> q; q.push("0000");
        int steps=0;
        while(!q.empty()) {
            int sz=q.size();
            while(sz--) {
                auto& cur=q.front();
                visit.insert(cur);
                for(int i=0;i<cur.length();++i) {
                    int tmp=cur[i]-'0';
                    int newtmp=(tmp+1)%10;
                    cur[i]=char('0'+newtmp);
                    if(cur==target)
                        return steps+1;
                    if(visit.find(cur)==visit.end()) {
                        visit.insert(cur);
                        q.push(cur);
                    }
                    newtmp=tmp==0?9:tmp-1;
                    cur[i]=char('0'+newtmp);
                    if(cur==target)
                        return steps+1;
                    if(visit.find(cur)==visit.end()) {
                        visit.insert(cur);
                        q.push(cur);
                    }
                    cur[i]=char('0'+tmp);
                }
                q.pop();
            }
            ++steps;
        }
        return -1;
    }
};