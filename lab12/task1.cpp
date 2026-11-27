#include <iostream>
#include <iomanip>
#include <vector>
#include <limits>
using namespace std;
int main(){int rows,cols;if(!(cin>>rows>>cols)||rows<1||rows>6||cols<1||cols>6){cout<<"Error: dimensions\n";return 1;}
#if 13 == 3 || 13 == 12 || 13 == 18
vector<vector<int>> m(rows,vector<int>(cols));
#else
int m[6][6]={};
#endif
for(int i=0;i<rows;i++)for(int j=0;j<cols;j++)if(!(cin>>m[i][j])||m[i][j]<-100||m[i][j]>100){cout<<"Error: temperature\n";return 1;}int key;if(!(cin>>key)||key<-100||key>100){cout<<"Error: key\n";return 1;}
cout<<"matrix "<<rows<<" x "<<cols<<":\n";for(int i=0;i<rows;i++){int v=0;
#if 13==1
for(int j=0;j<cols;j++){v+=m[i][j];cout<<setw(5)<<m[i][j];}
#elif 13==12
for(int j=0;j<cols;j++){if(m[i][j]<0)v+=m[i][j];cout<<setw(5)<<m[i][j];}
#elif 13==3 || 13==13
v=numeric_limits<int>::min();for(int j=0;j<cols;j++){v=max(v,m[i][j]);cout<<setw(5)<<m[i][j];}
#elif 13==18
for(int j=0;j<cols;j++){if(m[i][j]>=-5&&m[i][j]<=5)v+=m[i][j];cout<<setw(5)<<m[i][j];}
#endif
cout<<" | "<<v<<"\n";}cout<<"-----\n";
for(int j=0;j<cols;j++){int v=0;
#if 13==1 || 13==18
v=numeric_limits<int>::min();for(int i=0;i<rows;i++)v=max(v,m[i][j]);
#elif 13==3
v=numeric_limits<int>::max();for(int i=0;i<rows;i++)v=min(v,m[i][j]);
#elif 13==12
for(int i=0;i<rows;i++)if(m[i][j]%2==0)v++;
#elif 13==13
for(int i=0;i<rows;i++)if(m[i][j]>=10)v++;
#endif
cout<<setw(5)<<v;}cout<<"\n";
int cmp=0,cnt=0,fi=-1,fj=-1;bool found=false;
#if 13==1 || 13==12 || 13==18
for(int j=0;j<cols&&!found;j++)for(int i=0;i<rows&&!found;i++){cmp++;if(m[i][j]==key){found=true;fi=i;fj=j;}}
#elif 13==13
for(int i=0;i<rows&&!found;i++)for(int j=0;j<cols&&!found;j++){cmp++;if(m[i][j]==key){found=true;fi=i;fj=j;}}
#elif 13==3
for(int i=0;i<rows;i++)for(int j=0;j<cols;j++){cmp++;if(m[i][j]==key)cnt++;}
#endif
#if 13==3
cout<<"key "<<key<<": count "<<cnt<<", comparisons "<<cmp<<"\n";
#else
if(found)cout<<"key "<<key<<": ["<<fi<<"]["<<fj<<"], comparisons "<<cmp<<"\n";else cout<<"key "<<key<<": not found, comparisons "<<cmp<<"\n";
#endif
if(rows!=cols){cout<<"not square: diagonals and transpose skipped\n";return 0;}int n=rows,v=0;
#if 13==1
for(int i=0;i<n;i++)v+=m[i][n-1-i];cout<<"anti diagonal sum = "<<v<<"\n";
#elif 13==3
for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)v+=m[i][j];cout<<"above main sum = "<<v<<"\n";
#elif 13==12
for(int i=0;i<n;i++)for(int j=0;j<i;j++)if(m[i][j]>0)v++;cout<<"below main count = "<<v<<"\n";
#elif 13==13
for(int i=0;i<n;i++)if(m[i][n-1-i]%2==0)v++;cout<<"anti diagonal count = "<<v<<"\n";
#elif 13==18
for(int i=0;i<n;i++)if(m[i][i]%3==0)v++;cout<<"main diagonal count = "<<v<<"\n";
#endif
int swaps=0;for(int i=0;i<n;i++)for(int j=i+1;j<n;j++){swap(m[i][j],m[j][i]);swaps++;}cout<<"transposed, swaps "<<swaps<<":\n";for(int i=0;i<n;i++){for(int j=0;j<n;j++)cout<<setw(5)<<m[i][j];cout<<"\n";}return 0;}
