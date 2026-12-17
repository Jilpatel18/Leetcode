class Solution {
public:
    string helper(string &t){
        string s = "";
        int start {};
        char temp =t[0];
        for(auto i=1;i<static_cast<int>(t.size());i++){
            if(t[i]!=t[i-1]){
                int length = i-start;
                s+= to_string(length)+temp;
                start = i;
                temp = t[i];
            }

        }
        s+=to_string(static_cast<int>(t.size())-start)+temp;
        return s;

    }
    string countAndSay(int n) {
        string t = "1";
        for(auto i=2;i<=n;i++){
            t = helper(t);
        }
        return t;
    }
};