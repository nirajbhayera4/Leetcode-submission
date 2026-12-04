class Solution {
public:
int rev(int num){
    int reversed=0;
    while(num >0){
        reversed=reversed*10 + num % 10;
        num/=10;
    }
    return reversed;
}
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;

        //store all the elements 

        for(int num:nums){
            st.insert(num);

        }

        // check every unique element
        for(int num:st){
            if(st.find(rev(num))==st.end()){
                return num;
            }
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna