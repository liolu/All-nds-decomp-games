/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020371d0();                           /* extern */
s32 func_02037fbc(); /* extern */

s32 func_02037ce8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020371d0(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02037fbc(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg1, arg2, 0, 0, 0, 0);
}
