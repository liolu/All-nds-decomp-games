/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                 /* extern */

void func_ov078_0222c038(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02001c54(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x28) = arg6;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    func_02001c54(arg0 + 0x44, arg4);
    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
    M2C_FIELD(arg0, s32 *, 0x58) = arg5;
    M2C_FIELD(arg0, s8 *, 0x50)  = 0;
}
