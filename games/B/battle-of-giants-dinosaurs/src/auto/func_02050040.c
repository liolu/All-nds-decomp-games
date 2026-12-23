/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0204f3c0();                           /* extern */
s32 func_020500c0();   /* extern */

s32 func_02050040(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0204f3c0(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020500c0(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         arg1);
}
