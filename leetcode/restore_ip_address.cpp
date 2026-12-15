class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        string current = "";
        vector<string> ans;
        int sections = 0;

        traverse(ans, s, current, sections, 0, 0);
        
        return ans;
        
    }

    void traverse(vector<string>& ans, string& s, string& current, int& sections, int left, int right){
        if(left == s.size() && current.size() - 4 == s.size()){
            ans.push_back(current.substr(0,s.size()+3));
        }

        if(right == s.size() || sections == 4)
            return;
    
        
        if(right - left == 2){
            if(s[left] == '1' || (s[left] == '2' && (s[left+1] < xa'5' || (s[left+1] == '5' && s[right] <= '5')))){
                current += s[right];
                current += '.';
                sections++;

                traverse(ans, s, current, sections, right+1, right+1);

                sections--;
                current.pop_back();
                current.pop_back();
            }
            return;
        }

        else if(right - left == 1){
            if(s[left] != '0'){
                current += s[right];
                current += '.';
                sections++;
                traverse(ans, s, current, sections, right+1, right+1);

                current.pop_back();
                sections--;
                traverse(ans, s, current, sections, left, right+1);

                current.pop_back();
            }
            return;
        }

        else{
            current += s[right];
            current += '.';
            sections++;
            traverse(ans, s, current, sections, right+1, right+1);

            current.pop_back();
            sections--;
            traverse(ans, s, current, sections, left, right+1);

            current.pop_back();
            return;
        }
        
    }
};
