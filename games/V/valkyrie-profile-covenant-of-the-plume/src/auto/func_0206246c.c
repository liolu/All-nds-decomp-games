/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1C];
    u8 tab1c[0x16];
    u8 lim;
} Ctx;

typedef struct {
    u8 unk_00[0xEC];
    Ctx *ctx;
} Self;

typedef struct {
    u8 unk_00[0x100];
    u8 idx;
} Item;

void func_0206246c(Self *self, Item **arg1, s32 arg2, Item **arg3, s32 *arg4, Item **arg5, s32 *arg6) {
    u8 v;
    Item *ip;
    u8 lim;
    s32 a;
    s32 b;
    s32 i;

    a   = 0;
    b   = 0;
    lim = self->ctx->lim;
    for (i = 0; i < arg2; i++) {
        ip = arg1[i];
        v  = self->ctx->tab1c[ip->idx];
        if (v < lim) {
            arg3[a] = ip;
            a++;
        } else {
            arg5[b] = ip;
            b++;
        }
    }
    *arg4 = a;
    *arg6 = b;
}
