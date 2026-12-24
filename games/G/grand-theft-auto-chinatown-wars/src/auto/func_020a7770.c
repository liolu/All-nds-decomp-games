/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022108();               /* extern */
s32 func_020a74d4();                                /* extern */
s32 func_020aa690();                             /* extern */

void func_020a7770(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;

    temp_r6 = func_020a74d4();
    func_02022108(temp_r6, func_020aa690(arg1), arg2);
}
