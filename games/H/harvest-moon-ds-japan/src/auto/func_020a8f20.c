#include "m2c.h"
s32 func_02014534(s32 *, s32 *, s32 *);
extern s32 data_0218a928;
extern s32 data_0218a91c;
typedef struct {
    s8 pad[0x18D4];
    u16 arr[1];
} G;
extern G *data_021c3f0c;
s32 func_020a8f20(s32 arg0, s32 arg1) {
    G *g   = data_021c3f0c;
    u16 *p = &g->arr[arg0];
    s32 v  = *p + arg1;
    if (func_02014534(&v, &data_0218a928, &data_0218a91c) == 0) {
        return 0;
    }
    *p = v;
    return 1;
}
