class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> m ; 
        for(int i=0;i<numRows;i++)
        {
            m.push_back(vector<int>(i + 1, 1)); 

            for (int j = 1; j < i; j++) {
                m[i][j] = m[i - 1][j - 1] + m[i - 1][j];
            }
        }
        cout << "m "<< m[0][0]<<endl;
        return m;
    }
};