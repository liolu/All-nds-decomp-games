#include "m2c.h"

s32 func_02094cec(void *, s32);                     /* extern */

s32 func_02095e18(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    temp_r0                      = func_02094cec(arg0, 0x2801);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    return temp_r0;
}
