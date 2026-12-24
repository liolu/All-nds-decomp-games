/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_020b785c();                         /* extern */

void func_ov025_02223758(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_020b785c(arg0 + 0xB4);
    M2C_FIELD(arg0, s32 *, 0x9C) = arg2;
    func_020b01d8(arg0 + 0xA0, arg3);
    M2C_FIELD(arg0, s32 *, 0xA8) = arg4;
    M2C_FIELD(arg0, s32 *, 0xAC) = arg5;
    M2C_FIELD(arg0, s8 *, 0xB0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC1)  = 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
}
