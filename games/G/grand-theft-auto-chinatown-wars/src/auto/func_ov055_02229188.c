/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                 /* extern */
M2C_UNK func_020b01d8();                 /* extern */

void func_ov055_02229188(void *arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, s8 *, 0x5A) = arg1;
    func_020b01d8(arg0 + 0x1C, arg2);
    func_02001c54(arg0 + 0x3C, arg3);
    M2C_FIELD(arg0, s32 *, 0x48) = arg4;
    M2C_FIELD(arg0, u8 *, 0x5C)  = (u8) M2C_FIELD(&sp0, u8 *, 0x14);
    M2C_FIELD(arg0, u8 *, 0x5D)  = (u8) M2C_FIELD(&sp0, u8 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x4C) = arg7;
}
