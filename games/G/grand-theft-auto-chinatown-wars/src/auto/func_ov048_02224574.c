/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020ad194();                         /* extern */
extern M2C_UNK data_ov048_022275a8;

void func_ov048_02224574(s32 arg0) {
    s32 sp0[3];

    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
        func_020ad194(arg0 + 0x3C);
        func_020a3818(sp0, &data_ov048_022275a8);
        func_020a7564(arg0 + 0x3C, sp0);
    }
}
