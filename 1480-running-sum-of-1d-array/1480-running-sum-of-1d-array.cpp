class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {

        vector <int> temp;


    int n=nums.size();

    int sum=0;

    for(int i=0; i <n; i++){

        sum+= nums[i];
        if(i==0){
            temp.push_back(nums[i]);
        }

        else {



        temp.push_back(sum);

        }
    }

    return temp;
        
    }
};