#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
	
	vector <int> mmm = {1, 2, 3, 4, 5, 6, 7, 8};
	for(int i=0; i<8; i++){
	cout<<manu[i];	
	}
	
	reverse(mmm.begin(), mmm.end());
	cout<<"Vector invertido"<<endl;
	
	for(int j=0; j<8; j++){
	cout<<mmm[j];	
	}
	
	return 0;
}
