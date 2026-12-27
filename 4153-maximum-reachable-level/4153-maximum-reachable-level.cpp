class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        
        while(t>0){
            
             if(x>100){
            return 100;
        }

            if(x>=70 ){
                if(t<slowRate){
                    return x;
                }
                t-= slowRate;
                x++;
            }
            else{
                if(t<fastRate){
                    return x;
                }
                t-=fastRate;
                x++;
            }
        }

        if(x>100){
            return 100;
        }

        return x;
    }
};