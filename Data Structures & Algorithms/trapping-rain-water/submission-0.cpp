class Solution {
public:
    int trap(vector<int>& h) {
       int n = h.size();
       vector<int>pge(n,0);
       vector<int>nge(n,0);
       int g = h[0];
       //pge;
       for(int i = 1; i<n; i++){
           if(h[i]<g){
               pge[i]=g;
           }
           else{
              g=h[i];
              //pge[i]=INT_MAX;
           }
       }
       g = h[n-1];
       for(int i =n-2;i>=0;i--){
        if(h[i]<g){
            nge[i]=g;
        }else{
            g=h[i];
           // nge[i]=INT_MAX;
        }
       }
       int w=0;
      for(int i = 1;i<n-1;i++){
        int x=min(nge[i],pge[i]);
          //int x = min()
          if(x>h[i])w+=x-h[i];
      }
      return w;
   


    }
};
