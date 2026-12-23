/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ca90();                    /* extern */
s32 func_0207cab4();                             /* extern */

void func_0207cacc(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_0207cab4();
    temp_r0 = func_0207cab4(arg1);
    if (arg2 >= (u32) ((temp_r6 + temp_r0 + 1) * 2)) {
        func_0207ca90(arg0, arg1 + (temp_r0 * 2));
    }
}
