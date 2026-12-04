class Solution {
public:
    string reorganizeString(string s) {
        vector<int> freq(26, 0);
        for (char c : s) {
            ++freq[c - 'a'];
        }

        // Max-heap of {count, char_index}
        priority_queue<pair<int, int>> pq;
        for (int i = 0; i < 26; ++i) {
            if (freq[i] > 0) {
                pq.push({freq[i], i});
            }
        }

        string ans;
        ans.reserve(s.size());

        while (pq.size() >= 2) {
            auto first = pq.top();
            pq.pop();
            auto second = pq.top();
            pq.pop();

            ans.push_back(char('a' + first.second));
            ans.push_back(char('a' + second.second));

            if (--first.first > 0) {
                pq.push(first);
            }
            if (--second.first > 0) {
                pq.push(second);
            }
        }

        if (!pq.empty()) {
            if (pq.top().first > 1) {
                return "";
            }
            ans.push_back(char('a' + pq.top().second));
        }

        return ans;
    }
};