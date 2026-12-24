/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bb564();           /* extern */

void func_ov000_02210488(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
    func_020bb564(arg0, &arg4);
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
}
