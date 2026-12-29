class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>ans;
        for(int i=left;i<right+1;i++){
            int num=i;
            int k=i;
            bool check=true;
            while(k>0){
                int divisor=k%10;
                if(divisor==0){
                    check=false;break;
                }
                if(num%divisor!=0){
                    check=false;
                    break;
                }
                k=k/10;
            }
            if(check==true){
                ans.push_back(num);
            }
        }
        return ans;
    }
};