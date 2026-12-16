class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
       int n=sentences.size();
       int w=1;
       int maxx=0; 
       for(int i=0;i < n; i++)
       {
        for(char ch : sentences[i])
        {
            if(ch==' ')
            {
             w++;
            }
        }
        maxx=max(maxx,w);
        w=1;
       } 
       return maxx;
    }
};
