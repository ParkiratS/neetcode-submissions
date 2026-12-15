class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {

        vector<int> money(2, 0);

        for(int b:bills){
            int change = b-5;
            
            switch (b){
                case 5:
                    money[0]++;
                    break;
                case 10:
                    money[1]++;
                    break;
                default:
                    break;
                    
                
            }

            if(change == 0)
                continue;

            if(change == 15){
                if(money[1] && money[0]){
                    money[1]--;
                    money[0]--;
                }
                else if(money[0] >= 3)
                    money[0] -= 3;
                else
                    return false;
            }
            else{
                if(money[0])
                    money[0]--;
                else
                    return false;
            }

        }

        return true;
        
    }
};
