/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020923f0();                    /* extern */
s32 func_020a24a0();                                /* extern */
s32 func_020a74c8();                             /* extern */

void func_020a25d0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020a24a0();
    func_020923f0(temp_r4, func_020a74c8(arg1));
}
