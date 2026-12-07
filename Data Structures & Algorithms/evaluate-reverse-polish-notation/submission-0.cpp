class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> st;
        st.reserve(tokens.size());

        for (const string& s : tokens) {
            if (s.size() == 1 && !isdigit(s[0])) {
                int right = st.back(); st.pop_back();
                int left  = st.back(); st.pop_back();

                switch (s[0]) {
                    case '+': st.push_back(left + right); break;
                    case '-': st.push_back(left - right); break;
                    case '*': st.push_back(left * right); break;
                    case '/': st.push_back(left / right); break;
                }
            } else {
                st.push_back(stoi(s));
            }
        }

        return st.back();
    }
};