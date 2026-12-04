
// ciclos1e6.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <chrono>

int main() {
	const int N = 1000000; // 1e6
	long long suma = 0;
	
	auto inicio =
		std::chrono::high_resolution_clock::now();
	
	for (int i = 1; i <= N; i++) {
		suma += i; //mas duracion 

	}
	auto fin =
		std::chrono::high_resolution_clock::now();
	auto tiempo =
		std::chrono::duration_cast<std::chrono::milliseconds>(fin - inicio);
	std::cout << "suma de 1 a 1e6:" <<
		suma << std::endl;
	std::cout << "tiempo:" <<
		tiempo.count() << "ms" << std::endl;
}