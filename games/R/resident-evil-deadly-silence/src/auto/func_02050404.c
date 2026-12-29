/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92[0xea];
    s32 unk_17c;
    s16 unk_180;
    u8 unk_182[0xa];
    u16 unk_18c;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_020ad804();                                /* extern */

void func_02050404(Obj *arg0) {
    s16 temp_r1;
    s32 var_r1;

    temp_r1 = arg0->unk_180;
    if (temp_r1 != 0) {
        arg0->unk_180 = (s16) (temp_r1 - 1);
        return;
    }
    if (arg0->unk_18c != 0) {
        var_r1 = 0xBB8;
    } else {
        var_r1 = 0x9C4;
    }
    if (((s32) arg0->unk_17c <= var_r1) && (func_020ad804() != 0) && (func_01ffd2c4(&data_02144c34, 0x400) == 0)) {
        arg0->unk_91 = 0;
        arg0->unk_0a = 4;
    }
}
