#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
   public:
    string countAndSay(int n) {
        string answer = "1";
        for (int i = 1; i < n; i++) {
            answer = runLengthEncode(answer);
        }

        return answer;
    }

   private:
    string runLengthEncode(const string& input) {
        int count = 0;
        string answer;
        answer.reserve(input.size() * 2);
        for (int i = 0; i < input.size(); i++) {
            count++;
            if (i == input.size() - 1 || input[i] != input[i + 1]) {
                answer += to_string(count);
                answer += input[i];
                count = 0;
            }
        }
        return answer;
    }
};
int main() {
    Solution Solution;
    // using 4 as an example
    int input = 4;
    string output = Solution.countAndSay(input);

    std::cout << output;

    return 0;
}