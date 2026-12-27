#include "m2c.h"

M2C_UNK func_0204453c(); /* extern */
s32 func_0207b874();                              /* extern */
s32 func_0207b8e0();                              /* extern */

void func_0207b7d4(void *arg0, s32 arg1, M2C_UNK arg2, s8 arg3) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s8 *, 0x18)  = arg3;
    temp_r4                      = func_0207b874(arg3);
    func_0204453c(arg2, arg0, temp_r4, func_0207b8e0(arg3), 0x12, 0x10, 1);
}
