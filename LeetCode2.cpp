#include <iostream>
using namespace std;
class Solution {
public:
    int romanToInt(string s) {  
        int result = 0;  
        for(int i = 0; i < s.size() ; i++)
        {
            int current = 0;
            int currentNext = 0;
            switch(s[i]){
                case 'I':
                current = 1;
                break;
                case 'V':
                current = 5;
                break;
                case 'X':
                current = 10;
                break;
                case 'L':
                current = 50;
                break;
                case 'C':
                current = 100;
                break;
                case 'D':
                current = 500;
                break;
                case 'M':
                current = 1000;
                break;

            }
            if( i+1 < s.size()){
            switch(s[i+1])
            {
                case 'I':
                currentNext = 1;
                break;
                case 'V':
                currentNext = 5;
                break;
                case 'X':
                currentNext = 10;
                break;
                case 'L':
                currentNext = 50;
                break;
                case 'C':
                currentNext = 100;
                break;
                case 'D':
                currentNext = 500;
                break;
                case 'M':
                currentNext = 1000;
                break;
            }
}

            if(current < currentNext)
            {
                result = result + currentNext - current;
                i++;
            }
            else {result = result + current; }
        }
        return result;
    }
};