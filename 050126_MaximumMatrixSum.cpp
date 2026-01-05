//TC : 0 ms Beats 100.00%
//SC : 39.19 MB Beats 61.32%

class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        int smallestNumber = INT_MAX;
        long long sum = 0;
        int no_of_negative_numbers = 0;
        int rows  = matrix.size();
        int cols = matrix[0].size();

        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {
                smallestNumber = min(smallestNumber , abs(matrix[i][j]));
                sum += abs(matrix[i][j]);
                if(matrix[i][j] < 0) no_of_negative_numbers++;
            }
        }

        if(no_of_negative_numbers % 2 > 0) sum -= 2*smallestNumber;

        return sum;
    }
};