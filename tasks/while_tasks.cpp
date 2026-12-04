#include "while_tasks.h"
#include <iostream>


void squares() {
    int n, current;
    std::cin >> n;
    current = 1;
    while (current*current <= n) {
        std::cout << current*current << " ";
        current++;
    }
}

void minimal_common_divider() {
    int n, current;
    std::cin >> n;
    current = 2;
    while (n % current != 0) {
        current++;
    }
    std::cout << current;
}

void powers_2() {
    int n, current;
    std::cin >> n;
    current = 1;
    while (current <= n) {
        std::cout << current << " ";
        current *= 2;
    }
}

void is_power_of_2() {
    int n, current;
    std::cin >> n;
    current = 1;
    while (current < n) {
        current *= 2;
    }
    if (current == n) {
        std::cout << "YES";
    } else {
        std::cout << "NO";
    }
}

void count_sequence(){
    int number = 0, current;
    
    while (std::cin >> current && current != 0) {
        number++;
    }
    std::cout << number;
}

void sum_sequence(){
    int sum = 0, current;
    while (std::cin >> current && current != 0) {
        sum += current;
    }
    std::cout << sum;
}

void max_sequence(){
    int max = 0, current;
    while (std::cin >> current && current != 0) {
        if (current > max) {
            max = current;
        };
    }
    std::cout << max;
}

void count_max_in_sequence(){
    int max = 0, number = 0, current;
    while (std::cin >> current && current != 0) {
        if (current > max) {
            max = current;
            number = 1;
        } else if (current == max) {
            number++;
        }
        
    }
    std::cout << number;
}

void fibonacci() {
    int n;
    std::cin >> n;
    int f0 = 0, f1 = 1;
    
    for (int i = 0; i < n; ++i) {
        int fib = f0 + f1;
        f0 = f1;
        f1 = fib;
    }
    std::cout << f0;
}

void count_repeated() {
    int number = 1, current, previous=0, max_number = 1;
    while (std::cin >> current && current != 0) {
        if (previous != 0 && previous == current) {
            number++;
            if (number > max_number)
            {
                max_number = number;
            }
        } else {
            number = 1;
            previous = current;
        }
    std::cout << max_number;
    }
}

void local_max_def() {
    int current, previous = -1, prior = -1, max_number=0;
    while (std::cin >> current && current != 0) {
        if (prior == -1 && previous ==-1) {
            previous = current;
            continue;
        };
        if (prior != -1 && previous > prior && previous > current) max_number++;        
        prior = previous;
        previous = current;
    }
    std::cout << max_number;
}

void local_max_minimal_distance() {
    int current, previous = -1, prior = -1, step = 0, steps=0, min=0;
    while (std::cin >> current && current != 0) {
        if (prior == -1 && previous ==-1) {
            previous = current;
            continue;
        };
        if (prior != -1 ) {
            if (previous > prior && previous > current) {
                steps = step;
                if (min == 0 || steps < min) {
                    min = steps;
                }
                step = 0;
            }
            step++;
        };        
        prior = previous;
        previous = current;
    }
    std::cout << min;
}