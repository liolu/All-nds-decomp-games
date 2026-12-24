/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02089ba4(s32 arg0, void **arg1, void *arg2) {
    s32 var_r0;

    M2C_FIELD(arg2, s8 *, 4) = 1;
    M2C_FIELD(arg2, s8 *, 5) = 0;
    M2C_FIELD(arg2, s8 *, 6) = 1;
    if ((M2C_FIELD(M2C_FIELD(*arg1, void **, 0), s32 (**)(), 8)(*arg1) - 0x37) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 != 0) && (*M2C_FIELD(*arg1, s32 **, 0x19C) == 0)) {
        M2C_FIELD(M2C_FIELD(arg2, void **, 0), s32 *, 0xB4) = 3;
    }
}
