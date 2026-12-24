/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_020abc28();                 /* extern */

void func_ov068_0222828c(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8) {
    func_02001c54(arg0 + 0xBC);
    M2C_FIELD(arg0, s32 *, 0xC8) = arg2;
    M2C_FIELD(arg0, s8 *, 0xCC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0xD0) = arg4;
    M2C_FIELD(arg0, s32 *, 0xD4) = arg5;
    func_020abc28(arg0 + 0xD8, arg6);
    M2C_FIELD(arg0, s32 *, 0xE0) = arg7;
    M2C_FIELD(arg0, u8 *, 0xE4)  = (u8) arg8;
}
