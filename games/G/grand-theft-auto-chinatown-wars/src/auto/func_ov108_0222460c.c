/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b7848();              /* extern */

void func_ov108_0222460c(s32 arg0) {
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020ad194(arg0 + 0x34);
        func_020a719c(arg0 + 0x34, 0);
        if (func_020a74d8(arg0 + 0x3C) != 0) {
            func_020b7848(spC, arg0 + 0x3C);
            func_020ac428(arg0 + 0x34, spC, 1, 1, 1, 0, 1);
            func_02016c74(spC);
        }
    }
}
