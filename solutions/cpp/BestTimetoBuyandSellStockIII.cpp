#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<vector<int>> dp;

    // state 0 = não comprou nenhuma vez ainda (pode comprar ou não fazer nada)
    // state 1 = comprou um item e ainda não vendeu ele (pode vender ou não fazer nada)
    // state 2 = comprou e vendeu 1 item (pode comprar ou não fazer nada)
    // state 3 = comprou e vendeu 1 item, comprou outro e ainda não vendeu (pode vender ou não fazer nada)
    // state 4 = comprou e vendeu 2 itens (não pode fazer nada)
    int solve(const vector<int> &pricesByDay, int day, int state) {
        if(state == 4 || day == pricesByDay.size()) {
            return 0;
        }
        if(dp[day][state] != -1) {
            return dp[day][state];
        }

        int naoFazerNada = solve(pricesByDay, day+1, state);
        int fazendoAcao = solve(pricesByDay, day+1, state+1) + pricesByDay[day] * ((state&1)*2-1);
        return dp[day][state] = max(naoFazerNada, fazendoAcao);
    }
public:
    int maxProfit(vector<int>& prices) {
        dp = vector<vector<int>>(prices.size(), vector<int>(5, -1));
        return solve(prices, 0, 0);
    }
};

int main() {
  auto solution = Solution();

  vector<int> prices1 = {3,3,5,0,0,3,1,4};
  assert(solution.maxProfit(prices1) == 6);

  vector<int> prices2 = {1,2,3,4,5};
  assert(solution.maxProfit(prices2) == 4);

  vector<int> prices3 = {7,6,4,3,1};
  assert(solution.maxProfit(prices3) == 0);

  cout << "All test cases passed!" << endl;
}