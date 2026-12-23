/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020521bc();                             /* extern */
void *func_02052790();                           /* extern */

s32 func_020131d8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    if (func_020521bc(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        return 2;
    }
    temp_r0                       = func_02052790(M2C_FIELD(arg0, s32 *, 4));
    temp_r0_2                     = temp_r0 + M2C_FIELD((temp_r0 + M2C_FIELD(temp_r0, u16 *, 0xE)), s32 *, 0xC);
    M2C_FIELD(arg0, void **, 0xC) = temp_r0_2;
    if (temp_r0_2 == NULL) {
        return 2;
    }
    return 0;
}
