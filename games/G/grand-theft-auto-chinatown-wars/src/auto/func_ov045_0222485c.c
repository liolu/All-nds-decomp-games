/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020b7cf4();                    /* extern */

void func_ov045_0222485c(s32 arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x388) != 0) && (func_020a6f30(arg0 + 0x388) != 0) && (func_020a74d8(arg0 + 0x380) != 0) &&
        (func_020a6f30(arg0 + 0x380) != 0)) {
        func_020abcc4(sp0, arg0 + 0x380);
        temp_r5 = func_020a6c54(sp0, arg0 + 0x388);
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_020b7cf4(arg0 + 0x388, 1);
        }
    }
}
