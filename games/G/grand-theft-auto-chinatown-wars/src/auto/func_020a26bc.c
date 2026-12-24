/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020927f0();               /* extern */
s32 func_020a24a0();                             /* extern */

void func_020a26bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;

    temp_r6 = func_020a24a0();
    func_020927f0(temp_r6, func_020a24a0(arg1), arg2);
}
