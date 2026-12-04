class Solution {
public:
    string intToRoman(int num) {
        string roman;
        while(num>0){
            if(num / 1000 >= 1){
                roman.append(num/1000, 'M');
                num = num % 1000;
            }else if(num / 900 >= 1){
                roman += "CM";
                num = num % 900;
            }else if(num / 500 >= 1){
                roman.append(num/500, 'D');
                num = num % 500;
            }else if(num / 400 >= 1){
                roman += "CD";
                num = num % 400;
            }else if(num / 100 >= 1){
                roman.append(num/100, 'C');
                num = num % 100;
            }else if(num / 90 >= 1){
                roman += "XC";
                num = num % 90;
            }else if(num / 50 >= 1){
                roman.append(num/50, 'L');
                num = num % 50;
            }else if(num / 40 >= 1){
                roman += "XL";
                num = num % 40;
            }else if(num / 10 >= 1){
                roman.append(num/10, 'X');
                num = num % 10;
            }else if(num / 9 >= 1){
                roman += "IX";
                num = num % 9;
            }else if(num / 5 >= 1){
                roman.append(num/5, 'V');
                num = num % 5;
            }else if(num / 4 >= 1){
                roman += "IV";
                num = num % 4;
            }else if(num / 1 >= 1){
                roman.append(num/1, 'I');
                num = num % 1;
            }
        }
        return roman;
    }
};
