class Solution {
public:

    string encode(vector<string>& strs) {
        std::string res;
        res += std::to_string(strs.size());
        res += '#';
        for (auto& str : strs) {
            res += std::to_string(str.size());
            res += '#';
        }
        for (auto& str : strs) {
            res += str;
        }
        return res;
    }

    vector<string> decode(string s) {
        size_t i = 0;
        std::string temp;
        size_t num_strings;
        vector<size_t> str_sizes;
        vector<string> res;

        while (s[i] != '#') {
            temp += s[i];
            i++;
        }
        num_strings = static_cast<size_t>(std::stoi(temp));
        i++; // move past '#'

        for (size_t j = 0; j < num_strings; ++j) {
            temp = "";
            while (s[i] != '#') {
                temp += s[i];
                i++;
            }
            str_sizes.push_back(static_cast<size_t>(std::stoi(temp)));
            i++; // move past '#'
        }

        for (size_t k = 0; k < num_strings; ++k) {
            size_t str_len = str_sizes[k];
            res.push_back(s.substr(i, str_len));
            i += str_len;
        }

        return res;
    }
};
