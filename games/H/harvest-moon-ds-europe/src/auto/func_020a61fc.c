#include "m2c.h"
s32 func_020184cc(s32 *, s32 *, s32 *);
extern s32 data_0218a070;
extern s32 data_0218a074;
typedef struct {
    s8 pad[0x18D4];
    u16 arr[1];
} G;
extern G *data_021c0e20;
s32 func_020a61fc(s32 arg0, s32 arg1) {
    G *g   = data_021c0e20;
    u16 *p = &g->arr[arg0];
    s32 v;
    if (arg1 < 0) {
        v = *p + arg1;
    } else {
        v = *p - arg1;
    }
    if (func_020184cc(&v, &data_0218a070, &data_0218a074) == 0) {
        return 0;
    }
    *p = v;
    return 1;
}
