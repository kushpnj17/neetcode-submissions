class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(string s : operations){
            if(s == "+"){
                int one = st.top(); st.pop();
                int two = st.top(); st.pop();
                int three = one + two;
                st.push(two);
                st.push(one);
                st.push(three);
            } else if (s == "D"){
                int one = st.top();
                st.push(2*one);
            } else if (s == "C"){
                st.pop();
            } else {
                int x = stoi(s);
                st.push(x);
            }
        }

        int sum = 0;
        while(!st.empty()){
            sum += st.top(); st.pop();
        }

        return sum;
    }
};