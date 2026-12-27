#include "m2c.h"
typedef struct {
    u8 pad[0xE];
    u8 xe;
    u8 pad2[5];
    u8 x14;
    u8 pad3[2];
    u8 x17;
} T;
void func_02131a18(T *);
void func_02131a8c(T *t) {
    if (t->x17 == 0) {
        return;
    }
    if (--t->x17 != 0) {
        return;
    }
    if (++t->x14 >= t->xe) {
        t->x17 = 0;
        return;
    }
    func_02131a18(t);
}
