#include<iostream>
using namespace std;
inline int fact(int n)
{
	if(n==0||n==1)
	{
		return 1;
	}
	else
	{
		return n*fact(n-1);
	}
}
	int main()
	{ 
	  int n,res;
	  cin>>n;
	  res=fact(n);
		cout<<res;
		return 0;
	}
