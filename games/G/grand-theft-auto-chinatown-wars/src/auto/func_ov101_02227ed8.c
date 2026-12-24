/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_020b785c();                 /* extern */

void func_ov101_02227ed8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    if ((arg1 == 2) || ((u32) (arg1 - 5) <= 1U)) {
        func_020b01d8(arg0 + 0x4C, arg3);
    } else {
        func_020b01d8(arg0 + 0x4C, arg2);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
    if ((temp_r0 == 1) || (temp_r0 == 4)) {
        func_020b785c(arg0 + 0x44, arg5);
        return;
    }
    func_020b785c(arg0 + 0x44, arg4);
}
