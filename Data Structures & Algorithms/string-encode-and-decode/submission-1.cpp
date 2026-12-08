class Solution {
public:

    string encode(vector<string>& strs) {
        string enc = "";

        for (string str: strs) {
            enc += to_string(str.size()) + "#" + str;
        }

        return enc;
    }

    vector<string> decode(string s) {
        vector<string> answer;
        int ind = 0;

        while(ind < s.size()) {
            int posh = s.find('#', ind);
            int len = stoi(s.substr(ind, posh - ind));
            answer.push_back(s.substr(posh + 1, len));
            ind = posh + len + 1;
        }

        return answer;
    }
};
