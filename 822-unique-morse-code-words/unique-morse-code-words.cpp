class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        unordered_map<char,string> g = {
            {'a', ".-"},   {'b', "-..."}, {'c', "-.-."},
            {'d', "-.."},  {'e', "."},    {'f', "..-."},
            {'g', "--."},  {'h', "...."}, {'i', ".."},
            {'j', ".---"}, {'k', "-.-"},  {'l', ".-.."},
            {'m', "--"},   {'n', "-."},   {'o', "---"},
            {'p', ".--."}, {'q', "--.-"}, {'r', ".-."},
            {'s', "..."},  {'t', "-"},    {'u', "..-"},
            {'v', "...-"}, {'w', ".--"},  {'x', "-..-"},
            {'y', "-.--"}, {'z', "--.."}
        };
          unordered_map<string,int> f;
        for(auto word : words)
        {
            string ans = "";
            for(auto ch:word)
            {
                ans+= g[ch];
            }
            f[ans]++;

        }
        return f.size();
    }

};