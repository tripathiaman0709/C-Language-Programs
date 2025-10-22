class Solution {
public:
    int finalValueAfterOperations(vector<string>& op) {
        int n=op.size();

        for(int i=0;i<n;i++){
            string word=op[i];
            if(word[1]=='-'){
                op[i]="NEG";
            }else{
                op[i]="POS";
            }
        }

        int sum=0;
        for(int i=0;i<n;i++){
            if(op[i]=="NEG"){
                sum--;
            }else{
                sum++;
            }
        }

        return sum;
    }
};
