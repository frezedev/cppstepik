#include <iostream>
#include <iomanip>
#include <cmath>

void get_fractional() {
    float d;
    std::cin >> d;

    std::cout << d - trunc(d);
}

void geron_square() {
    double a, b, c, p, s;
    std::cin >> a >> b >> c;
    p = (a+b+c)/2;
    s = sqrt(p*(p-a)*(p-b)*(p-c));
    std::cout << s;
}

void complex_percent() {
    int percent, roubles, copecks;
    std::cin >> percent >> roubles >> copecks;
    int res = (roubles*100 + copecks) * (1 - percent/100);
    std::cout << res;
}

void average_value() {
    int current = 0;
    int counter = 0;
    double average_value = 0;

    while (std::cin >> current && current != 0) {
        average_value += current;
        counter++;
    }
    std::cout << std::setprecision(11) << std::fixed << average_value / counter;
}