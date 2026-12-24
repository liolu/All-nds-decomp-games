/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();                    /* extern */
M2C_UNK func_020b785c();                    /* extern */

void func_ov062_022263dc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020b01d8(arg0 + 0x1C);
    func_020b01d8(arg0 + 0x24, arg2);
    func_020b785c(arg0 + 0x3D0, arg3);
    M2C_FIELD(arg0, s8 *, 0x3F4) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F5) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
