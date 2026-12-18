class Solution {
public:
    int countArrangement(int n) {
        unordered_map<string, int> map;
        string seen(n+1,'0');

        return traverse(map, seen, n, 1);


        
    }

    int traverse(unordered_map<string, int>& map, string& seen, int n, int i){
        if(i == n+1)
            return 1;
        
        if(map.find(seen) != map.end())
            return map[seen];

        int temp = 0;
        
        for(int j{1}; j<=n; j++){
            if(seen[j] == '1')
                continue;
            if(j%i == 0 || i%j == 0){
                seen[j] = '1';
                int out = traverse(map, seen, n, i+1);
                map[seen] = out;
                temp += out;
                seen[j] = '0';
            }
        }
        return temp;
    }
    /**
    
    n = 2
    [1,2,3]
    [1,3,2]
    [2,1,3]
    
    */
};
