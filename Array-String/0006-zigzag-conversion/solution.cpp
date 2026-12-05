class Solution {
public:
    string convert(string s, int numRows) {
        string nova;
        int pos = 1;
        int posdiag = 1;
        int gap = numRows - 2;
        int calc = (numRows-1) * 2;
        if(numRows == 1 || numRows >= s.length()){
            return s;
        }
        for(int i = 0; i < numRows; i++){
            pos = i;
            if(i == 0 || i == numRows-1){
                while(pos < s.length()){
                    nova += s[pos];
                    pos += calc;
                }
            }else{
                posdiag = numRows + gap - (2*i);
                while(pos < s.length()){
                    nova += s[pos];
                    if(pos+posdiag <= s.length()-1){
                        nova += s[posdiag+pos];
                    }
                    pos+=calc;
                }
            }
        }
        return nova;
    }
};
