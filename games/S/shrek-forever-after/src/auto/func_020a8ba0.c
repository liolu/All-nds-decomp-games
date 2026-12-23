/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020a8bb8();                            /* extern */

void func_020a8ba0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_020a8bb8();
}
