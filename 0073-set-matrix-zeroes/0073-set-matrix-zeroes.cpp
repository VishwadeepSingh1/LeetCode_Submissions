class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        stack<int> s1;
        stack<int> s2;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]==0){
                 s1.push(i);
                 s2.push(j);
                }
            }
        }
        while(!s1.empty() && !s2.empty()){
            int p=s1.top();
            s1.pop();
            int q=s2.top();
            s2.pop();
            for(int k=0;k<n;k++){
                matrix[p][k]=0;
            }
             for(int l=0;l<m;l++){
                matrix[l][q]=0;
            }
        }
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<matrix[i][j];
        }
        cout<<endl;
     }
    }
};