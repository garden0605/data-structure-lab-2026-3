#pragma once
#include <cstdio>
#include <algorithm>

#define MAX_DEGREE 80

class Polynomial {
    int degree;               
    float coef[MAX_DEGREE]; 

public:
    Polynomial() {
        degree = 0;
        for (int i = 0; i < MAX_DEGREE; i++) {
            coef[i] = 0.0f;
        }
    }

    void read() {
        printf("최고 차수를 입력하시오: ");
        scanf_s("%d", &degree);
        printf("계수를 차례대로 입력하시오 (%d개): ", degree + 1);
        for (int i = degree; i >= 0; i--) {
            scanf_s("%f", &coef[i]);
        }
    }

    void print(const char* msg) {
        printf("  %s", msg);
        for (int i = degree; i > 0; i--) {
            if (coef[i] != 0) printf("%4.1f x^%d + ", coef[i], i);
        }
        printf("%4.1f\n", coef[0]);
    }

    void add(Polynomial a, Polynomial b) {
        degree = std::max(a.degree, b.degree);
        for (int i = 0; i <= degree; i++) {
            coef[i] = a.coef[i] + b.coef[i];
        }
    }

    bool is_empty() {
        return degree == 0;
    }
};