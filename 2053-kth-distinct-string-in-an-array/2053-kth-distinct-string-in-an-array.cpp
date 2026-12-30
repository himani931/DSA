class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;

        for(auto ch : arr) m[ch]++;

        for(auto ch : arr){
            if(m[ch] == 1) k--;
            if(k == 0) return ch;
        }

        return "";
    }
};