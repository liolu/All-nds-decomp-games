/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                 /* extern */

void func_ov000_0220d588(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    func_02001c54(arg0, arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    func_02001c54(arg0 + 0x10, arg4);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg5;
    func_02001c54(arg0 + 0x20, arg6);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg7;
    M2C_FIELD(arg0, s32 *, 0x48) = arg8;
}
