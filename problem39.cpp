// TODO: optimize the algorithm
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
   public:
    vector<vector<int>> answer;
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> current;
        backtrack(candidates, current, target, 0);
        return answer;
    };

   private:
    void backtrack(const vector<int>& candidates, vector<int> current, int target, int start) {
        if (target == 0) {
            answer.push_back(current);
            return;
        }
        for (int i = start; i < candidates.size(); i++) {
            if (candidates[i] > target)
                continue;

            current.push_back(candidates[i]);

            backtrack(candidates, current, target - candidates[i], i);

            current.pop_back();
        }
    }
};

int main() {
    Solution Solution;

    int target = 7;
    vector<int> input = {2, 3, 6, 7};
    vector<vector<int>> output = Solution.combinationSum(input, target);

    for (auto& i : output) {
        for (auto& j : i) {
            std::cout << " " << to_string(j);
        }
        std::cout << "\n";
    }

    return 0;
}