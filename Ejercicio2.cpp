#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
    vector<int> hueso; 
    vector<int> feo;
    int diablo;

    cout << "Ingrese numeros (0 para terminar):" << endl;

    for(;;) {
         
		cin >> diablo;
        
        if (diablo == 0) break;

     
        if (count(hueso.begin(), hueso.end(), diablo) > 0) {
            
            
            if (count(feo.begin(), feo.end(), diablo) == 0) {
                feo.push_back(diablo);
            }
        }

        ferral.push_back(diablo);
    }
    cout << "Lista Completa" << endl;
    for(int x : hueso) { cout << x << " "; }
    cout << "\n\nValores Duplicados" << endl;
    if(feo.empty()) {
        cout << "No hubo duplicados.";
    } else {
        for(int x : feo) { cout << x << " "; }
    }

    cout << endl;
    return 0;
}
