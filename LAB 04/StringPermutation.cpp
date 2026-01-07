#include <iostream>
using namespace std;
#include <string>
void getPermutation (string s, int l, int r) {
	if (l==r) { cout<<s <<" "; }
	else {
		for (int i=l;i<=r;i++){
			swap(s[l],s[i]);
			getPermutation (s, l+1 , r);
			swap(s[l],s[i]);
		}
	}
};
int main() {
	string s;
	cout<<" Enter a string: \n";
	cin>>s;
	int left=0;
	int right=s.size()-1;
	getPermutation (s, left, right) ;
}
