#include "m2c.h"
typedef struct P {
    u32 a;
    u32 b;
} P;
typedef struct G {
    u8 unk_0[0x6228];
    P arr[0x23];
} G;
extern G *data_021c0e20;
s32 func_0209917c(void) {
    P *p   = data_021c0e20->arr;
    P *end = p + 0x23;
    for (; p != end; p++) {
        if (p->a >= 100000 || p->b >= 100000) {
            return 1;
        }
    }
    return 0;
}
