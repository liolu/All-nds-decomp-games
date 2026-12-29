/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
    u8 unk_94[0x14];
    s16 unk_a8;
    u8 unk_aa[0xd6];
    s16 unk_180;
    s16 unk_182;
    u8 unk_184[0x4];
    u16 unk_188;
} Obj;

s32 func_0201eb38(void *, s16, M2C_UNK);            /* extern */

s32 func_0201fba4(Obj *arg0) {
    s32 var_r2;

    if (((func_0201eb38(arg0, (s16) (arg0->unk_182 << 0xA), 1) == 0) && (arg0->unk_a8 == 0)) || (arg0->unk_188 & 1)) {
        arg0->unk_93  = 4;
        arg0->unk_180 = (s16) arg0->unk_182;
        arg0->unk_a8  = 0x400;
        return 0;
    }
    if ((s32) arg0->unk_a8 > 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, volatile s16 *, 0xA8) = (s16) (M2C_FIELD(arg0, volatile s16 *, 0xA8) - var_r2);
    return 0;
}
