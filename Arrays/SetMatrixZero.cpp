
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<int> seencol;
        vector<int> seenrow;

        for (int i = 0; i < matrix.size(); i++) {
            for (int j = 0; j < matrix[0].size(); j++) {
                if (matrix[i][j] == 0) {
                    seencol.push_back(i);
                    seenrow.push_back(j);
                }
            }
        }

        for (int k = 0; k < seencol.size(); k++) {
            int i = seencol[k];
            for (int j = 0; j < matrix[0].size(); j++) {
                matrix[i][j] = 0;
            }
        }

        for (int k = 0; k < seenrow.size(); k++) {
            int j = seenrow[k];
            for (int i = 0; i < matrix.size(); i++) {
                matrix[i][j] = 0;
            }
        }
        }
};