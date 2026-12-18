#include <stdio.h>

int q[5], f = 0, r = 0;

void enq(int x) { q[r++] = x; }
int deq() { return q[f++]; }

int main() {
    enq(10);
    enq(20);
    enq(30);

    printf("%d\n", deq()); // 10
    printf("%d\n", deq()); // 20
    return 0;
}
