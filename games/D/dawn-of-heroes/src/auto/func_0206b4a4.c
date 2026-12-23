/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206b7fc();                              /* extern */
s32 func_0206b820();                             /* extern */

s32 func_0206b4a4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = func_0206b7fc();
    if (func_0206b820(arg0) == 2) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 4)    = arg1;
    M2C_FIELD(temp_r4, s32 *, 8)    = arg2;
    M2C_FIELD(temp_r4, s8 *, 0x1D)  = 1;
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    return 1;
}
