#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
   int n,m;
   cout<<"Enter two integers: ";
   cin>>n>>m;

   vector<vector<int>>adj(n);

   for (int i=0;i<m;i++)
   {
      int u,v;
      cin>>u>>v;

      adj[u].push_back(v);
      adj[v].push_back(u);
   }

   for (int i=0; i<n; i++)
   {
      cout<<i<<":";

      sort (adj[i].begin(), adj[i].end());

      for (int x:adj[i])
      {
         cout<<" "<<x;
      }
      cout <<endl;
   }
   return 0;
}
