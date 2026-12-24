/* compiler: 1.2/sp3 */
#include "m2c.h"

extern int func_02006e9c(void);
extern void func_02006eb0(int);
extern void func_01ff84b0(int, int *, int, unsigned);

void func_02007618(int a, int b, int c, unsigned d) {
    volatile unsigned *st;
    int irq;
    int *p;
    if (d == 0) {
        return;
    }
    st = (volatile unsigned *) (0x040000B0 + (a * 3 + 2) * 4);
    while (*st & 0x80000000) {
    }
    irq = func_02006e9c();
    p   = (int *) 0x040000E0 + a;
    *p  = c;
    func_01ff84b0(a, p, b, (d >> 2) | 0x85000000);
    func_02006eb0(irq);
    while (*st & 0x80000000) {
    }
}
