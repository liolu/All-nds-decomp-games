/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02109b48();                              /* extern */
s32 func_02109b6c();                             /* extern */

s32 func_02109894(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = func_02109b48();
    if (func_02109b6c(arg0) == 2) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 4)    = arg1;
    M2C_FIELD(temp_r4, s32 *, 8)    = arg2;
    M2C_FIELD(temp_r4, s8 *, 0x1D)  = 1;
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    return 1;
}
