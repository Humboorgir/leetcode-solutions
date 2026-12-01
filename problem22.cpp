#include <iostream>
#include <string>
#include <vector>

using std::string;
using std::vector;

class Solution {
   public:
    vector<string> generateParenthesis(int n) {
        vector<string> answer{};
        string initial = "";
        dfs(0, 0, initial, n, answer);
        return answer;
    }

   private:
    void dfs(int openCount, int closeCount, string s, int n, vector<string>& answer) {
        if (openCount == closeCount && openCount + closeCount == n * 2) {
            answer.push_back(s);
            return;
        };
        if (openCount < n) {
            dfs(openCount + 1, closeCount, s + "(", n, answer);
        };
        if (closeCount < openCount) {
            dfs(openCount, closeCount + 1, s + ")", n, answer);
        }
    }
};

int main() {
    Solution Solution;
    // using 4 as an example
    int input = 4;
    vector<string> output = Solution.generateParenthesis(input);

    // Displaying final answer, not needed in LeetCode.
    for (int i = 0; i < output.size(); i++) {
        std::cout << "Combination " << i << ": " << output[i] << "\n";
    }

    return 0;
}