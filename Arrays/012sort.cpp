using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        unordered_map<int,int> count = {{0,0},{1,0},{2,0}};
        for (int i:nums){
            count[i]++;
            cout<<i<<" : "<<count[i]<<endl;
        }
        int i=0;
        for(int j=0;j<nums.size();j++){
            if(count[i]<=0){
                i++;
            }
            if(count[i]<=0){
                i++;
            }
            nums[j]=i;
            count[i]--;
        }




    }
};