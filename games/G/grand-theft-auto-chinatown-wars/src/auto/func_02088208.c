/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020881dc();
void func_02088208(void *arg0, s32 arg1, void *arg2) {
    void *temp_r2;

    if ((M2C_FIELD(arg0, s32 *, 0x18) == 0) && (func_020881dc((s32) arg0, arg1) == 0)) {
        M2C_FIELD(arg2, s8 *, 5) = 0;
        M2C_FIELD(arg2, s8 *, 4) = 1;
        M2C_FIELD(arg2, s8 *, 6) = 1;
        return;
    }
    temp_r2                        = M2C_FIELD(arg2, void **, 0);
    M2C_FIELD(temp_r2, s8 *, 0xAC) = 1;
    M2C_FIELD(temp_r2, s8 *, 0xAB) = 0;
    M2C_FIELD(arg2, s8 *, 4)       = 0;
}
