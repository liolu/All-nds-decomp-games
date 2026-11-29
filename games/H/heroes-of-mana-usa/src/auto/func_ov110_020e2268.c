/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov110_020e2828(void *);

void func_ov110_020e2268(u32 n, void **a, void **b, void *c, void *d, void *e) {
    u32 i;

    if (a != 0 && b != 0) {
        for (i = 0; i < n; i++) {
            if (a[i] != 0) {
                func_ov110_020e2828(a[i]);
            }
            if (b[i] != 0) {
                func_ov110_020e2828(b[i]);
            }
        }
        func_ov110_020e2828(a);
        func_ov110_020e2828(b);
    }
    if (c != 0) {
        func_ov110_020e2828(c);
    }
    if (d != 0) {
        func_ov110_020e2828(d);
    }
    if (e != 0) {
        func_ov110_020e2828(e);
    }
}
