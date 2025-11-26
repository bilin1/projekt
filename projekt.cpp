#include <iostream>
using namespace std;

bool czy_pierwsza(int n) {
	if(n<2) return false;
	for (int i=2;i*i<=n; i++) {
		if(n%i==0) return false;
	}
	return true;
}

int main() {
	int x;
	cin>>x;
	
	if (x<=0) {
		cout<<"Liczba nie jest dodatnia"<<endl;
	}
	cout<<x<<endl;

	if (czy_pierwsza(x)) {
		cout<<"jest pierwsza"<<endl;
	} else {
		cout<<"nie jest pierwsza"<<endl;
	}

	return 0;
}
