/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    s32 unk_04;
    u8 unk_08[0x30];
    s32 unk_38;
    u16 unk_3C;
    u8 unk_3E;
    u8 unk_3F;
    s32 *unk_40;
    s32 unk_44;
    u8 unk_48[0x2D];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f_rest : 6;
} Queue0207703c;

void func_0207703c(Queue0207703c *arg0, s32 arg1) {
    s32 *p;
    s32 v;
    u32 cnt;
    s32 k;
    s32 step;
    s32 val;

    if (arg0->f1 != 0) {
        return;
    }
    if (arg0->f0 == 0) {
        return;
    }
    arg0->unk_40 = (s32 *) arg0->unk_04;
    v            = arg1;
    switch (arg0->unk_3F) {
        case 0:
            v = 0;
            break;
        case 1:
            v = 1;
            break;
    }
    p            = arg0->unk_40;
    arg0->unk_40 = p + 1;
    *p           = 0x40;
    p            = arg0->unk_40;
    arg0->unk_40 = p + 1;
    *p           = v;
    arg0->unk_44 += 8;
    step = arg0->unk_3E >> 2;
    val  = arg0->unk_38;
    p    = arg0->unk_40;
    switch (arg0->unk_3F) {
        case 0:
            k = 3;
            break;
        case 1:
            k = 4;
            break;
    }
    cnt = (u32) arg0->unk_3C * k;
    if (cnt != 0) {
        do {
            *p = val;
            p += step;
        } while (--cnt != 0);
    }
    arg0->f1 = 1;
}
