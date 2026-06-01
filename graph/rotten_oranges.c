class Solution {

    int rotten(queue<tuple<int,int,int>>& q,vector<vector<int>>& grid){
         if(q.empty()){   
            for(int i=0;i<grid.size();i++){
        for(int j=0;j<grid[0].size();j++){
            if(grid[i][j]==1)return -1;
            
        }
       }
       return 0;}
      int maxi;
        while(!q.empty()){
        auto [a,b,c]=q.front();q.pop();
        maxi=a;
      //up
        if(b-1>=0&&grid[b-1][c]!=0&&grid[b-1][c]==1){
            grid[b-1][c]=2;
            q.push({a+1,b-1,c});
        }
      //down
           if(b+1<grid.size()&&grid[b+1][c]!=0&&grid[b+1][c]==1){
            grid[b+1][c]=2;
            q.push({a+1,b+1,c});
        }
      //left
            if(c-1>=0&&grid[b][c-1]!=0&&grid[b][c-1]==1){
            grid[b][c-1]=2;
            q.push({a+1,b,c-1});
        }
      //right
          if(c+1<grid[0].size()&&grid[b][c+1]!=0&&grid[b][c+1]==1){

            grid[b][c+1]=2;
            q.push({a+1,b,c+1});
        }
      }
      for(int i=0;i<grid.size();i++){
        for(int j=0;j<grid[0].size();j++){
            if(grid[i][j]==1)return -1;
        }
       }
 return maxi;
    }
   
public:
    int orangesRotting(vector<vector<int>>& grid) {
       queue<tuple<int,int,int>> q;
       for(int i=0;i<grid.size();i++){
        for(int j=0;j<grid[0].size();j++){
            if(grid[i][j]==2)q.push({0,i,j});
        }
       }
      
      return rotten(q,grid);

    }
};