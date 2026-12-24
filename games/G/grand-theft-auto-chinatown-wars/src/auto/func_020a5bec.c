/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                 /* extern */

void func_020a5bec(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, s32 *, 0)   = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    func_02001c54(arg0 + 0x10, arg4);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg5;
    M2C_FIELD(arg0, s32 *, 8)    = arg6;
}
