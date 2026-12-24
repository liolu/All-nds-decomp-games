/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();              /* extern */
extern M2C_UNK data_ov046_022259e0;

void func_ov046_02223650(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a3818(sp0, &data_ov046_022259e0);
        func_020a7564(arg0 + 0x4C, sp0);
    }
}
