#include <iostream>
#include <vector>
#include <algorithm> 
// Para sort()

int main() {
    std::vector<int> numeros;
    int n, valor;

    std::cout << "¿Cuantos numeros desea ingresar? ";
    std::cin >> n;

    for (int i = 0; i < n; i++) {
        std::cout << "Numero " << i + 1 << ": ";
        std::cin >> valor;
        numeros.push_back(valor);
    }

    std::sort(numeros.begin(), numeros.end()); 
    
    // Ordena de menor a mayor

    std::cout << "Numeros ordenados: ";
    for (int num : numeros) {
        std::cout << num << " ";
    }

    std::cout << std::endl;
    return 0;
}
