/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa1];
    u8 unk_a1;
} Obj;

M2C_UNK func_020a04b8();                            /* extern */

void func_020a0490(Obj *arg0, s32 arg1, u8 arg2) {
    if (arg2 != arg0->unk_a1) {
        arg0->unk_a1 = arg2;
        func_020a04b8(arg0, arg1);
    }
}
