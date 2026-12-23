/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */

void func_0205a8ec(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x294);
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_02004184(temp_r0 + 4, arg0 + 0x290);
        }
        M2C_FIELD(arg0, s32 *, 0x294) = arg1;
        temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x294);
        if (temp_r0_2 != 0) {
            func_02004174(temp_r0_2 + 4, arg0 + 0x290);
        }
    }
}
