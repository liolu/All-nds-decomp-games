#include "m2c.h"

M2C_UNK func_0203007c();                            /* extern */
M2C_UNK func_02030e34();                    /* extern */

void func_02030764(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    func_0203007c();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_r0 == 0) {
        return;
    }
    func_02030e34(temp_r0, arg1);
}
