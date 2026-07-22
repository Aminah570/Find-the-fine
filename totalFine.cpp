class Solution {
  public:
    long long int totalFine(int date, vector<int> &car, vector<int> &fine) {
        if(date%2==0){
            int carSum=0;
            for(int i=0;i<car.size();i++){
                if(car[i]%2==1){
                    carSum+=fine[i];
                }               
            }
            return carSum;
           
        }else{
            int carSum=0;
            for(int i=0;i<car.size();i++){
                if(car[i]%2==0){
                    carSum+=fine[i];
                }
            }
            return carSum;

        }
    }
        
};
