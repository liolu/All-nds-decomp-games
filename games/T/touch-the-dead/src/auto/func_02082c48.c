/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02053764();                      /* extern */
s32 func_020810f4();                                /* extern */

void *func_02082c48(s32 arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r4;

    temp_r4                           = func_02053764(4, 0x1C);
    temp_r0                           = func_02053764(4, arg0 * 8);
    M2C_FIELD(temp_r4, void **, 0x10) = temp_r0;
    M2C_FIELD(temp_r4, void **, 8)    = temp_r0;
    M2C_FIELD(temp_r4, void **, 0xC)  = (void *) (M2C_FIELD(temp_r4, void **, 0x10) + ((arg0 - 1) * 8));
    M2C_FIELD(temp_r4, void **, 4)    = (void *) M2C_FIELD(temp_r4, void **, 8);
    M2C_FIELD(temp_r4, s32 *, 0)      = 0;
    temp_r0_2                         = func_02053764(4, func_020810f4());
    M2C_FIELD(temp_r4, void **, 0x14) = temp_r0_2;
    M2C_FIELD(temp_r4, void **, 0x18) = temp_r0_2;
    return temp_r4;
}
