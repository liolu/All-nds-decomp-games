/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1C];
    u16 unk_1C;
    u8 unk_1E[0x16];
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    u8 unk_40[0x1F];
    u8 unk_5F;
} Ent710;

void func_02058a54();

void func_02060710(s32 arg0, Ent710 **arg1, s32 arg2, Ent710 **arg3, s32 *arg4) {
    s32 n;
    s32 i;
    Ent710 *e;
    s32 z;
    s32 b;
    s32 a;
    s32 x;
    s32 c;
    s32 y;
    s32 tmp1;

    n = 0;
    i = 0;
    for (i = 0; i < arg2; i++) {
        e = arg1[i];
        if (e->unk_1C & 0x41) {
            continue;
        }
        if (e->unk_1C & 2) {
            arg3[n] = e;
            n++;
            continue;
        }
        if ((((u32) e->unk_5F << 29) >> 31) == 0) {
            func_02058a54(e);
        }
        tmp1 = e->unk_3C;
        a    = tmp1;
        b    = e->unk_34;
        x    = a + 0x100000 - b;
        c    = e->unk_38;
        y    = c + a;
        z    = a + 0xC0000 - c;
        if (b + a < 0) {
            continue;
        }
        if (x >= 0 && y >= 0 && z >= 0) {
            arg3[n] = e;
            n++;
        }
    }
    *arg4 = n;
}
