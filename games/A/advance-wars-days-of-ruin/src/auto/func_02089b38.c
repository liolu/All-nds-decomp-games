#include "m2c.h"

s32 func_02068c34();                             /* extern */
M2C_UNK func_02068c50();                    /* extern */
M2C_UNK func_02068d68();                    /* extern */
M2C_UNK func_02089bdc();                      /* extern */
M2C_UNK func_02089c34();                 /* extern */
s32 func_020e34bc();                             /* extern */

void func_02089b38(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    if (arg1 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
        temp_r0                      = func_020e34bc(func_02068c34(arg1) + 1);
        M2C_FIELD(arg0, s32 *, 0x64) = temp_r0;
        func_02068c50(temp_r0, arg1);
    } else {
        temp_r4   = func_02068c34();
        temp_r0_2 = func_020e34bc(temp_r4 + func_02068c34(arg1) + 1);
        func_02068c50(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x64));
        func_02068d68(temp_r0_2, arg1);
        func_02089bdc(arg0);
        M2C_FIELD(arg0, s32 *, 0x64) = temp_r0_2;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = func_020e34bc(8);
    M2C_FIELD(arg0, s32 *, 0x6C) = func_020e34bc(8);
    func_02089c34(arg0, M2C_FIELD(arg0, s32 *, 0x64));
}
