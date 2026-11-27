#include <iostream>
#include <iomanip>
using namespace std;
int main(){int R,C;if(!(cin>>R>>C)||R<1||R>31||C<1||C>24){cout<<"Error: dimensions\n";return 1;}int*a=new int[R*C]{};int*b=nullptr;bool*keep=nullptr;int*s=nullptr;for(int i=0;i<R*C;i++)if(!(cin>>a[i])||a[i]<-100||a[i]>100){delete[]a;cout<<"Error: temperature\n";return 1;}
#if 13==1 || 13==3
int br=C,bc=R;
#else
int br=R,bc=C;
#endif
b=new int[br*bc]{};for(int i=0;i<R;i++)for(int j=0;j<C;j++){
#if 13==1
b[j*bc+i]=a[i*C+j];
#elif 13==3
b[j*bc+(R-1-i)]=a[i*C+j];
#elif 13==12
b[i*bc+j]=a[(R-1-i)*C+(C-1-j)];
#elif 13==13
b[i*bc+j]=(j?b[i*bc+j-1]:0)+a[i*C+j];
#elif 13==18
b[i*bc+j]=a[i*C+j]-a[j];
#endif
}cout<<"B ("<<br<<" x "<<bc<<"):\n";for(int i=0;i<br;i++){for(int j=0;j<bc;j++)cout<<setw(6)<<b[i*bc+j];cout<<"\n";}
keep=new bool[R]{};int k=0;for(int i=0;i<R;i++){int sum=0,mn=a[i*C],mx=mn;bool all=true,adj=false;for(int j=0;j<C;j++){int x=a[i*C+j];sum+=x;if(x<mn)mn=x;if(x>mx)mx=x;if(x<-5||x>5)all=false;if(j&&x==a[i*C+j-1])adj=true;}bool take=false;
#if 13==1
take=sum>0;
#elif 13==3
take=mn<=-5;
#elif 13==12
take=sum%2==0;
#elif 13==13
take=all;
#elif 13==18
take=adj;
#endif
keep[i]=take;if(take)k++;}if(k)s=new int[k*C];int p=0;for(int i=0;i<R;i++)if(keep[i])for(int j=0;j<C;j++)s[p++]=a[i*C+j];cout<<"S ("<<k<<" x "<<C<<"):\n";for(int i=0;i<k;i++){for(int j=0;j<C;j++)cout<<setw(6)<<s[i*C+j];cout<<"\n";}delete[]s;delete[]keep;delete[]b;delete[]a;return 0;}
