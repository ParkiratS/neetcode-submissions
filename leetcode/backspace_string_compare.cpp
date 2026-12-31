class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char> st1;
        stack<char> st2;
        string s1 = "";
        string s2 = "";

        for(char c:s){
            if(c == '#'){
                if(!st1.empty())
                    st1.pop();
            }
                
            else
                st1.push(c);
        }

        for(char c:t){
            if(c == '#'){
                if(!st2.empty())
                    st2.pop();
            }
                
            else
                st2.push(c);
        }

        // while(!st1.empty()){
        //     s1 = st1.top() + s1;
        //     st1.pop();
        // }

        // while(!st2.empty()){
        //     s2 = st2.top() + s2;
        //     st2.pop();
        // }

        return st1==st2;
            
        
    }
};
