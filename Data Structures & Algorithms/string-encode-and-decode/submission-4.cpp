class Solution {
public:

    string encode(vector<string>& strs) {

        string results = "";

        for(int i = 0; i < strs.size(); i++){


                results += to_string(strs[i].size());
                results += '#';
                results += strs[i];

                
        }
        return results;
            
    }

    vector<string> decode(string s) {

    vector<string> decode;

    for (int i = 0; i < s.length(); ) {

        string num = "";
        string current = "";

        while (i < s.size() && s[i] != '#') {
            num += s[i];
            i++;
        }

        int length = stoi(num);

        i++; // Skip the #

        for (int y = 0; y < length; y++) {
            current += s[i];
            i++;
        }

        decode.push_back(current);
    }

    return decode;
}
};
