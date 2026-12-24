/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020221c8();               /* extern */
s32 func_020a74d4();                                /* extern */
s32 func_020aa690();                             /* extern */

void func_020a7828(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;

    temp_r6 = func_020a74d4();
    func_020221c8(temp_r6, func_020aa690(arg1), arg2);
}
