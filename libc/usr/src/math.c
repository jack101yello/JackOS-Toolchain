#include <math.h>

double intpow(double base, int power) {
	int count = 1;
	while(power-- > 0) {
		count *= base;
	}
	return count;
}

int factorial(int x) {
	if(x < 0) {
		return -1; // Error
	}
	if(x == 0) return 1;
	return x * factorial(x - 1);
}

double sin(double x) {
	// Get x into a good range
	while(x < 0) {
		x += 2 * PI;
	}
	while(x >= 2*PI) {
		x -= 2 * PI;
	}
	return x - (1/factorial(3)) * intpow(x, 3) + (1/factorial(5)) * intpow(x, 5);
}

double cos(double x) {
	while(x < 0) {
		x += 2 * PI;
	}
	while(x > 2*PI) {
		x -= 2*PI;
	}
	return 1 - (1/2)*intpow(x, 2) + (1/factorial(4)) * intpow(x, 4);
}

double exp(double x) {
	int order = 5;
	int count = 0;
	for(int i = 0; i < order; i++) {
		count += (1/factorial(i)) * intpow(x, i);
	}
	return count;
}
