class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int optimal = 0;
        int fuel = 0;
        int total = 0;
        int totalFuel = 0 ;
        int totalCost = 0;
        for(int i = 0; i < gas.size(); i++){
            fuel += gas[i] - cost[i];
            totalFuel += gas[i];
            totalCost += cost[i]; 
            if(fuel < 0) {
                fuel = 0; 
                optimal = i+1;
            }
            
        }
        if(totalFuel < totalCost) return -1;
        
        return optimal;
    }
};
