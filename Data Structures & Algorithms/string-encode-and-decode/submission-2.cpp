class Solution {
public:

    string encode(vector<string>& strs) {
        string out;
        for (const auto& s : strs) {
            out += to_string(s.size()) + "#" + s;
        }
        return out;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;
        while (i < s.size()) {
            // Parse length prefix
            int j = i;
            while (s[j] != '#') {
                j++;
            }
            int length = stoi(s.substr(i, j - i));
            i = j + 1;               
            result.push_back(s.substr(i, length));
            i += length;
        }
        return result;
    }
};
