class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int sum = 0;
        stack<int>st;
        for(string c : tokens) {
            if(c=="+" || c=="-" || c=="*" || c=="/") {
                int ele1 = st.top();
                st.pop();
                int ele2 = st.top();
                st.pop();
                if(c=="+") {
                    st.push(ele2+ele1);
                } else if(c=="-") {
                    st.push(ele2-ele1);
                } else if(c=="*") {
                    st.push(ele2*ele1);
                } else if(c=="/") {
                    st.push(ele2/ele1);
                }
            } else {
                st.push(stoi(c));
            }
        }
        return st.top();
    }
};
