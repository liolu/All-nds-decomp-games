#include "m2c.h"

typedef s32 (*FnQ)(void *);

extern void *data_022bf434;
extern s32 data_020fa440[];

void func_020c1408(void *arg0) {
    void *p;
    s32 r;

    p = data_022bf434;
    r = ((FnQ) data_020fa440[M2C_FIELD(p, s16 *, 0x8C)])(p);
    if (r != 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 9;
    }
}
