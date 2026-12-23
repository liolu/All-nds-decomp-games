/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046990();            /* extern */

void func_020339a4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02046990(arg0, 0, 0x48);
    M2C_FIELD(arg0, s32 *, 0)    = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
}
