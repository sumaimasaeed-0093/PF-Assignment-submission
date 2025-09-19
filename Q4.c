#include <stdio.h>

int main() {
    int a, b, c, d, e;

    printf("Enter 5 cards (1-13):\n");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    if (a == b) {
        if (b == c) {
            if (d == e && d != a) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (a == b) {
        if (b == d) {
            if (c == e && c != a) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (a == b) {
        if (b == e) {
            if (c == d && c != a) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (a == c) {
        if (c == d) {
            if (b == e && b != a) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (a == c) {
        if (c == e) {
            if (b == d && b != a) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (a == d) {
        if (d == e) {
            if (b == c && b != a) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (b == c) {
        if (c == d) {
            if (a == e && a != b) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (b == c) {
        if (c == e) {
            if (a == d && a != b) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (b == d) {
        if (d == e) {
            if (a == c && a != b) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    if (c == d) {
        if (d == e) {
            if (a == b && a != c) {
                printf("Full House\n");
                return 0;
            }
        }
    }
    printf("Not a Full House\n");
    return 0;
}
