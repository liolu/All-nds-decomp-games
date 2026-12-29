/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xec];
    s16 unk_180;
    u8 unk_182[0x6];
    u16 unk_188;
    u8 unk_18a[0x4];
    s16 unk_18e;
} Obj;

s16 func_0201fcb4(Obj *arg0) {
    s16 var_r3;

    var_r3 = 0;
    if (arg0->unk_188 & 1) {
        arg0->unk_93 = (u8) (arg0->unk_93 + 1);
        var_r3       = arg0->unk_180;
    }
    if ((s32) arg0->unk_18e > 8) {
        arg0->unk_18e = 8;
    }
    return var_r3;
}
