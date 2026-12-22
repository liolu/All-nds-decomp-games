#include "m2c.h"

void *func_02028218();                           /* extern */
s32 func_0202826c();                          /* extern */
s32 func_ov000_020d03c4();             /* extern */

s32 func_020353d8(void *arg0) {
    s16 var_r4;
    void *temp_r0;

    temp_r0 = func_02028218(arg0 + 4);
    if ((u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 4) == 2) {
        var_r4 = M2C_FIELD(temp_r0, s16 *, 6);
    } else {
        var_r4 = M2C_FIELD(temp_r0, s16 *, 0xE);
    }
    return (s32) (func_ov000_020d03c4(M2C_FIELD(arg0, s16 *, 0x4E) << 0xC, var_r4 << 0xC, func_0202826c(arg0 + 4)) + 0x800) >>
           0xC;
}
