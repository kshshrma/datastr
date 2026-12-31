class Solution {
public:
    int calPoints(vector<string>& operations) 
    {
        std::vector<int> st;
        for (auto op : operations)
        {
            if (op == "C")
            {
                st.pop_back();
            }
            else if (op == "D")
            {
                st.push_back(st.back() * 2);
            }
            else if (op == "+")
            {
                int t = st.back();
                st.pop_back();
                int c = t + st.back();
                st.push_back(t);
                st.push_back(c);
            }
            else
            {
                st.push_back(std::stoi(op));
            }
        }
        return std::accumulate(st.begin(), st.end(), 0);
    }
};