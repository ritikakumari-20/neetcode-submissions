class Solution {
public:
    void reverseString(vector<char>& s) {
        //in-place string reversal
        int p1 = 0;
        int p2 = s.size()-1;
        while(p1 < p2){
            char temp = s[p1];
            s[p1] = s[p2];
            s[p2] = temp;
            p1++;
            p2--;
        }
        for (int i = 0; i< s.size();i++){
            cout<<"'"<<s[i]<<"'";
        }
    }
};