#include "m2c.h"
typedef struct P {
    u32 a;
    u32 b;
} P;
typedef struct G {
    u8 unk_0[0x62b8];
    P arr[0x23];
} G;
extern G *data_021cf9ac;
s32 func_0208bbd0(void) {
    P *p   = data_021cf9ac->arr;
    P *end = p + 0x23;
    for (; p != end; p++) {
        if (p->a >= 100000 || p->b >= 100000) {
            return 1;
        }
    }
    return 0;
}
