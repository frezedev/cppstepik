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
    double current = 0;
    int counter = 0;
    double average_value = 0;
    

    while (std::cin >> current && current != 0) {
        average_value += current;
        counter++;
    }
    std::cout << std::setprecision(11) << std::fixed << average_value / counter;
}

void standard_normal_variate() {
    double current = 0;
    int counter = 0;
    double sum = 0;
    double sum_of_squares = 0;
    while (std::cin >> current && current != 0) {
        sum += current;
        sum_of_squares += current * current;
        counter++;
    }
    double sigma = sqrt((sum_of_squares -sum * sum / counter) / (counter - 1));
    std::cout << std::setprecision(11) << sigma; 
}

void linear_equation_system() {
    double a = 0;
    double b = 0;
    double c = 0;
    double d = 0;
    double e = 0;
    double f = 0;

    std::cin >> a >> b >> c >> d >> e >> f;

    std::cout << (e * d - b * f) / (a * d - b * c );
    std::cout << (a * f - e * c) / (a * d - b * c );
}


void square_equation() {
    double a = 0;
    double b = 0;
    double c = 0;
    double d = 0;

    std::cin >> a >> b >> c;

    if (a == 0 && b == 0 && c == 0) {
        std::cout << 3;
    } else {
        d = b*b - 4*a*c;
        if (d == 0) {
            std::cout << 1 << " " << -b / (2*a);
        }
        else if (d < 0) {
            std::cout << 0;
        } else {
            std::cout << 2 << " " << (-b - sqrt(d))/(2*a) << " " << (-b + sqrt(d))/(2*a);
        }    
    }
    
}