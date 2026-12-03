// LeetCode 2469 - Convert the Temperature
double* convertTemperature(double celsius, int* returnSize) {
    double kelvin,fahrenheit;
    double* ans = malloc(2 * sizeof(double));
    kelvin = celsius + 273.15;
    fahrenheit = celsius * 1.80 + 32.00;
    ans[0] = kelvin;
    ans[1] = fahrenheit;
    *returnSize = 2;
    return ans;
}
