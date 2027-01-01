class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map <char,string> cs;
        unordered_map <string,char> sc;

        //extracting each word using stringstrem

        stringstream ss (s);
        string w;

        vector<string> words; //stores all the words

        // '>>' is an extractor oprerator 

        while (ss >> w)
        {
            words.push_back(w);
        } 

        if (pattern.size()!=words.size())
        {
            return false;
        }

        for (int i =0; i< pattern.size(); i++)
        {
            char ch= pattern [i];
            string wordmapped= words[i];

            if ((cs.find(ch)!=cs.end())&& (cs[ch]!=wordmapped))
            {
                return false;
            }
            if (sc.count(wordmapped) && sc[wordmapped]!=ch)
            {
                return false;
            }

            cs[ch]=wordmapped;
            sc[wordmapped]=ch;
        }
        return true;

    }
};