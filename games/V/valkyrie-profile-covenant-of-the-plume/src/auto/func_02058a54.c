/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00[8];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    u8 unk_50[0xF];
    u8 unk_5F;
} Obj58;

void func_02058a54(Obj58 *arg0) {
    s32 t;
    s32 v;

    if (arg0->unk_20 == 0) {
        return;
    }
    arg0->unk_5F = (u8) (arg0->unk_5F | 4);
    arg0->unk_34 = arg0->unk_40 + arg0->unk_28;
    arg0->unk_38 = arg0->unk_44 + arg0->unk_2C;
    t            = arg0->unk_4C;
    v            = arg0->unk_48;
    if (v <= t) {
        v = t;
    }
    arg0->unk_3C = (s32) ((((s64) arg0->unk_30 * v) + 0x800) >> 12);
}
