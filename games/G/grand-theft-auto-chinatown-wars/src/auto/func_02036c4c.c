/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035814();
s32 func_020c8d24();
void func_02036c4c(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    M2C_FIELD(arg1, s32 *, 0x38) = 0;
    if ((func_020c8d24(func_02035814(arg0), 0x19) != 0) && (func_020c8d24(func_02035814(arg0), 0x18) != 0)) {
        M2C_FIELD(arg1, s8 *, 0x75) = 1;
    }
}
