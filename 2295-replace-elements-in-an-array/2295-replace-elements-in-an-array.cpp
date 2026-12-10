class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
                                /*
        int n = nums.size();
       
       
        // can we store the operations in stack by mapping with their index?--->
        // this could be a solution
        // 1. first we can store the matrix as
        // 1 -> 3, 4 -> 7, 6 -> 1;
        // 2. then we can match the stack.first with index running for NUMS
        // array
        // 3. if the stack.first==nums[i], we can change the
        // nums[i]=stack.second
        // 4. if not matched, we can increase the array
        // and return the modified array

         queue<pair<int, int>> q;
        // matrix ko store kr lenge stack me as numbers with their index;
        for (int i = 0; i < operations.size(); i++) {
            q.push({operations[i][0],operations[i][1]});
        }
        
        while(!q.empty()){
            int first=q.front().first; //1
            int second=q.front().second; //6
            for(int i=0;i<n;i++){
                if(nums[i]==first){
                    nums[i]=second;
                    break;
                }
                

            }
            q.pop();
        }
        return nums;
        */

        // here we can use the unordered map for optimized appraoch 
        unordered_map<int, int>mp;
        //1. store number-> index;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        // 2. operations perform
        for(int i=0;i<operations.size();i++){
            int oldsum=operations[i][0];
            int newsum=operations[i][1];

            int index=mp[oldsum];
            nums[index]=newsum;
            mp.erase(oldsum);
            mp[newsum]=index;
        }
        return nums;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna