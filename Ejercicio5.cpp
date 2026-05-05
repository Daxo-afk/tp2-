#include <iostream>
#include <vector>
#include <iomanip>  
using namespace std;

int main() {
    vector<double> precios = {120.00, 45.50, 89.99, 200.00, 15.75};

    if (precios.empty()) {
        cout << "La lista de precios está vacía." << endl;
        return 1;
}
    for (size_t i = 0; i < precios.size(); i++) {
        precios[i] *= 0.90;   // 90% del precio original
    }

    cout << fixed << setprecision(2);
    cout << "Precios con 10% de descuento:" << endl;
    for (const double& p : precios) {
        cout << "  $" << p << endl;
    }
    return 0;
}
