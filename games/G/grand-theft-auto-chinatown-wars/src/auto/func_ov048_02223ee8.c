/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020b7848();              /* extern */

void func_ov048_02223ee8(s32 arg0) {
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x54) != 0) && (func_020a74d8(arg0 + 0x54) != 0) && (func_020a74d8(arg0 + 0x34) != 0)) {
        func_020b7848(spC, arg0 + 0x34);
        func_020ac428(arg0 + 0x54, spC, 1, 1, 0, 1, 1);
        func_02016c74(spC);
    }
}
