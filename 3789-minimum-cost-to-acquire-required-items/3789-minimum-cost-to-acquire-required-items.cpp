class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long totalCost = 0;
        long long bothNeed = min(need1, need2);
        totalCost += bothNeed * min((long long)costBoth, (long long)cost1 + cost2);
        long long rem1 = need1 - bothNeed;
        long long rem2 = need2 - bothNeed;
      
        totalCost += rem1 * min((long long)costBoth, (long long)cost1);
        
        totalCost += rem2 * min((long long)costBoth, (long long)cost2);
        return totalCost;
    }
};