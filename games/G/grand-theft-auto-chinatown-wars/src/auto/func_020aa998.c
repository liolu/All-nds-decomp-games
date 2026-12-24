/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020713d4();                    /* extern */
s32 func_020a74d4();                             /* extern */
s32 func_020aa690();                                /* extern */
M2C_UNK func_020aa778();                    /* extern */

void func_020aa998(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020aa690();
    func_020aa778(arg0, 1);
    func_020713d4(temp_r4 + 0x30, func_020a74d4(arg1));
}
