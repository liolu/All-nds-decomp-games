#include "m2c.h"
s32 func_020184cc(s32 *, s32 *, s32 *);
extern s32 data_0218a068;
extern s32 data_0218a06c;
typedef struct {
    s8 pad[0x18D4];
    u16 arr[1];
} G;
extern G *data_021c0e20;
s32 func_020a61a4(s32 arg0, s32 arg1) {
    G *g   = data_021c0e20;
    u16 *p = &g->arr[arg0];
    s32 v  = *p + arg1;
    if (func_020184cc(&v, &data_0218a068, &data_0218a06c) == 0) {
        return 0;
    }
    *p = v;
    return 1;
}
