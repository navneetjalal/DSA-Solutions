class Solution {
public:
    int minPartitions(string n) {
        int s=0;
        for(int i=0;i<n.length();i++){
            if(n[i]-'0'>s){
                s=n[i]-'0';
            }
        }
        return s;
    }
};