#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main(){
	
	vector <int> diablo{1, 3, 5, 7};
	vector <int> feo{1, 2, 4, 6};
	vector <int> ultrafeo;
	int i=0;
	int j=0;
	while (i < diablo.size() && j < feo.size()) {
        if (diablo[i] < feo[j]) {
            ultrafeo.push_back(diablo[i]);
            i++;
        } else {
            ultrafeo.push_back(feo[j]);
            j++;
        }
    }
    while (i < diablo.size()) {
        ultrafeo.push_back(diablo[i]);
        i++;
    }	
    while (j < feo.size()) {
        ultrafeo.push_back(feo[j]);
        j++;
    }
    
    cout << "Vector fusionado: ";
    for (int x : ultrafeo) {
        cout << x << " ";
    }
    cout << endl;
    
    
    
    return 0;
	}
	

