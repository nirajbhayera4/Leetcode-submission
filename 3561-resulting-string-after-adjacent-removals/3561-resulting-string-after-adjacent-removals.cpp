class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char c:s){
            if(!st.empty()){
                char t=st.back();
                if ((t - c + 26) % 26 == 1 || (c - t + 26) % 26 == 1){
                    st.pop_back();
                    continue;
                }

            }
            st.push_back(c);
        }
        return st;
        

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna