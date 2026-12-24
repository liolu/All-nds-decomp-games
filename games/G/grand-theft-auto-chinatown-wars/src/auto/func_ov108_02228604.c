/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_020b01d8();                         /* extern */

void func_ov108_02228604(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_020b01d8(arg0 + 0xF4);
    func_02001c54(arg0 + 0xFC, arg2);
    M2C_FIELD(arg0, s32 *, 0x108) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10C) = arg4;
    M2C_FIELD(arg0, s32 *, 0x110) = arg5;
    M2C_FIELD(arg0, s32 *, 0x114) = arg6;
}
