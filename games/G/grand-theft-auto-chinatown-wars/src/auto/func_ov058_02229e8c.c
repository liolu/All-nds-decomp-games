/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_020b01d8();                         /* extern */

void func_ov058_02229e8c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_020b01d8(arg0 + 0xD8);
    func_02001c54(arg0 + 0x100, arg2);
    M2C_FIELD(arg0, s32 *, 0x10C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x110) = arg4;
    M2C_FIELD(arg0, s32 *, 0x114) = arg5;
}
