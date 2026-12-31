class Solution {
public:
    bool isHappy(int n) {
        set<int>arr;
        while(true){
            if(n==0)return false;
            if(n==1 || n==7)return true;
            if(n<10)return false;
            int s=0;
            while(n>0){
                s+=pow((n%10),2);
                n/=10;
            }
            n=s;
            if(arr.count(n))return false;
        }
        return false;
    }
};