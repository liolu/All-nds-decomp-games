/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
    u8 unk_10[0x2];
    s16 unk_12;
    u8 unk_14[0xe];
    s16 unk_22;
} Obj;

M2C_UNK func_020153a4();                            /* extern */

void func_02016dbc(Obj *arg0) {
    if ((s32) (arg0->unk_22 + arg0->unk_12) >= 0) {
        func_020153a4(arg0);
        arg0->unk_0e = (u16) (arg0->unk_0e | 0x4007);
    }
}
