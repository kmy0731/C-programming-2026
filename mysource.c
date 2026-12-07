double power(double n, int r) {
	int abs_r;
	double x;
	x = 1.0;

	if (r < 0) abs_r = -r;
	else abs_r = r;

	for (int i = 0; i < abs_r; i++) {
		x *= n;
	}
	if (r < 0) x = 1.0 / x;

	return 0;
}
int factorial(int n) {

}
int combination(int n, int r) {

}