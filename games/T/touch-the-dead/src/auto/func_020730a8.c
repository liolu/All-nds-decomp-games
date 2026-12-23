/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02072844();                   /* extern */
M2C_UNK func_02072fb4();            /* extern */
s32 func_02073088();                                /* extern */
s32 func_02074a84();                   /* extern */

s32 func_020730a8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02073088();
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02074a84(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8), temp_r0_2);
    func_02072fb4(arg0, temp_r0, temp_r0_2);
    return func_02072844(M2C_FIELD(arg0, s32 *, 0), temp_r0, temp_r0_2 - 1);
}
