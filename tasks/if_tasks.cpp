#include <iostream>

void valid_moves(char piece)
// pieces: K - king, Q - queen, R - rook, B - bishop, N - knight
{
    int colstart, rowstart, colend, rowend;
    bool clause = false;
    std::cin >> colstart >> rowstart >> colend >> rowend;
    int dx = abs(colend-colstart);
    int dy = abs(rowend-rowstart);
    switch (piece)
    {
    case 'K':
        std::cout << "King" << std::endl;
        clause = (dx <= 1) & (dy <= 1);
        break;

    case 'Q':
        std::cout << "Queen" << std::endl;
        clause = (dx == 0 || dy == 0) || (dx == dy);
        break;

    case 'R':
        std::cout << "Rook" << std::endl;
        clause = (dx == 0 || dy == 0);
        break;

    case 'B':
        std::cout << "Bishop" << std::endl;
        clause = (dx == dy);
        break;

    case 'N':
        std::cout << "Knight" << std::endl;
        clause = (dx == 2 & dy == 1) || (dx == 1 & dy == 2);
        break;

    default:
        std::cout << "Unknown" << std::endl;
        break;
    }
    
    if (clause) {
        std::cout << "YES";
    } else {
        std::cout << "NO";
    }
}

void chocolate_divider() {
    int m, n, k;
    bool horisontal = k % m == 0 & k/m <= n-1;
    bool vertical = k % n == 0 & k/n <= m-1;
    if (horisontal || vertical) {
        std::cout << "YES";
    } else {
        std::cout << "NO";
    }
}

void escape_pool() {
    int m, n, x, y, dx, dy;
    std::cin >> m >> n >> x >> y;

    if (n > m) {
        m = n + m;
        n = m - n;
        m = m - n;
    }
    dx = m - x;
    dy = n - y;

    int mn = dx;
    if (dy < mn) mn = dy;
    if (x < mn) mn = x;
    if (y < mn) mn = y;

    std::cout << mn;
}

void sort_three() {
    int a, b, c;
    std::cin >> a >> b >> c;

    if (a > b) {
        a = a + b;
        b = a - b;
        a = a - b;
    }
    if (b > c) {
        b = c + b;
        c = b - c;
        b = b - c;
      
        if (a > b) {
            a = a + b;
            b = a - b;
            a = a - b;
        }
    }
    std::cout << a << " " << b << " " << c;
}

void box_compare() {
    int a1, b1, c1;
    int a2, b2, c2;
    
    std::cin >> a1 >> b1 >> c1;
    std::cin >> a2 >> b2 >> c2;
    
    int t;
    
    // Сортировка первой тройки: a1 <= b1 <= c1
    if (a1 > b1) { t = a1; a1 = b1; b1 = t; }
    if (b1 > c1) { t = b1; b1 = c1; c1 = t; }
    if (a1 > b1) { t = a1; a1 = b1; b1 = t; }
    
    // Сортировка второй тройки: a2 <= b2 <= c2
    if (a2 > b2) { t = a2; a2 = b2; b2 = t; }
    if (b2 > c2) { t = b2; b2 = c2; c2 = t; }
    if (a2 > b2) { t = a2; a2 = b2; b2 = t; }
    
    // Проверка вложения с точным соответствием требуемым строкам
    if (a1 == a2 && b1 == b2 && c1 == c2) {
        std::cout << "Boxes are equal" << std::endl;
    } else if (a1 <= a2 && b1 <= b2 && c1 <= c2) {
        std::cout << "The first box is smaller than the second one" << std::endl;
    } else if (a2 <= a1 && b2 <= b1 && c2 <= c1) {
        std::cout << "The first box is larger than the second one" << std::endl;
    } else {
        std::cout << "Boxes are incomparable" << std::endl;
    }
}
