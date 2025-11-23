#include <iostream>
#include "hero.h"
#include "utils.h"
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	const long quality = 1; // truth standart
	int seed = make_seed();
	int rng = xorshift32(seed);
	for (int32_t i = 1; i < 10; i++) {
		cout << rng_analyzer(rng, pow(10, i), 10) << endl;
	}
	return 322;
}