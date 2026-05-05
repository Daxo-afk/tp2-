#include <iostream>
#include <vector>
#include <algorithm>   
using namespace std;

int main() {
  
    vector<int> v1 = {1, 3, 5, 7, 9, 11};
    vector<int> v2 = {2, 3, 5, 8, 9, 12};

    sort(v1.begin(), v1.end());
    sort(v2.begin(), v2.end());

    vector<int> interseccion;

    set_intersection(
        v1.begin(), v1.end(),
        v2.begin(), v2.end(),
        back_inserter(interseccion)
    );

   
    cout << "Intersección: ";
    for (int x : interseccion)
        cout << x << " ";
    cout << endl;

    return 0;
}
