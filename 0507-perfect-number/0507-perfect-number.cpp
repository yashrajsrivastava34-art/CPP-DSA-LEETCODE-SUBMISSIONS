class Solution {
public:
    bool checkPerfectNumber(int n) {
        vector<int> pn;
        for(int i=1;i<n;i++)
        if(n%i==0){
            pn.push_back(i);
        }
        int sum=0;
        for(int x: pn){
            sum=sum+x;
        }
        if (n==sum) return true;
        else return false;
        
    }
};