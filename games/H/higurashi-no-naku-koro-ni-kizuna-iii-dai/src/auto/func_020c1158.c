#include "m2c.h"

typedef void (*FnP)(void *);

extern void *data_022bf434;
extern s32 data_020fa3f0[];

void func_020c1158(void) {
    void *p;

    p = data_022bf434;
    if (p == 0) {
        return;
    }
    ((FnP) data_020fa3f0[M2C_FIELD(p, s16 *, 0x8A)])(p);
}
