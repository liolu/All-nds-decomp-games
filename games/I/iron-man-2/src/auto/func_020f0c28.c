/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f0c70();         /* extern */
M2C_UNK func_020f0d14();  /* extern */
M2C_UNK func_020f0db8();         /* extern */

void func_020f0c28(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_r1;

    if (((u32) M2C_FIELD(arg1, u32 *, 0) < 2U) && ((s32) M2C_FIELD(arg1, s32 *, 4) >= 0) &&
        ((s32) M2C_FIELD(arg1, s32 *, 8) >= 0)) {
        func_020f0db8(arg0, arg1, arg4);
    }
    if (arg2 > 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 4);
        func_020f0d14(arg0, temp_r1, arg2 - 1, arg4, temp_r1);
    }
    if ((s32) M2C_FIELD(arg3, s32 *, 4) > 0) {
        func_020f0c70(arg0, arg3, arg4);
    }
}
