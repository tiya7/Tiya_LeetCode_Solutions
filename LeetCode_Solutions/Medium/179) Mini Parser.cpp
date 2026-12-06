class Solution {
public:
    NestedInteger deserialize(string s) {
        
    }
};
class Solution {
public:
    NestedInteger deserialize(string s) {
        if (s[0] != '[')
            return NestedInteger(stoi(s));

        stack<NestedInteger> st;
        int num = 0, sign = 1;
        bool reading = false;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '[') {
                st.push(NestedInteger());
            }
            else if (s[i] == '-' ) {
                sign = -1;
            }
            else if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                reading = true;
            }
            else if (s[i] == ',' || s[i] == ']') {
                if (reading) {
                    st.top().add(NestedInteger(num * sign));
                    num = 0;
                    sign = 1;
                    reading = false;
                }

                if (s[i] == ']') {
                    NestedInteger curr = st.top();
                    st.pop();

                    if (st.empty())
                        return curr;

                    st.top().add(curr);
                }
            }
        }

        return NestedInteger();
    }
};

class Solution {
public:
    NestedInteger deserialize(string s) {
        if (s[0] != '[')
            return NestedInteger(stoi(s));

        stack<NestedInteger> st;
        int num = 0, sign = 1;
        bool reading = false;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '[') {
                st.push(NestedInteger());
            }
            else if (s[i] == '-' ) {
                sign = -1;
            }
            else if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                reading = true;
            }
            else if (s[i] == ',' || s[i] == ']') {
                if (reading) {
                    st.top().add(NestedInteger(num * sign));
                    num = 0;
                    sign = 1;
                    reading = false;
                }

                if (s[i] == ']') {
                    NestedInteger curr = st.top();
                    st.pop();

                    if (st.empty())
                        return curr;

                    st.top().add(curr);
                }
            }
        }

        return NestedInteger();
    }
};