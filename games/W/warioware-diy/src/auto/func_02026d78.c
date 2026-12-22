/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0208fd80();                            /* extern */
M2C_UNK func_0209bb10();            /* extern */
s32 func_0209c234();                         /* extern */

s32 func_02026d78(void *arg0) {
    s32 var_r4;

    if (func_0209c234(1) != 0) {
        var_r4                   = 1;
        M2C_FIELD(arg0, u8 *, 5) = (u8) (M2C_FIELD(arg0, u8 *, 5) & ~0x10);
        func_0208fd80();
        *(s32 *) 0x04001000 |= 0x10000;
        if (M2C_FIELD(arg0, u8 *, 6) != 0) {
            func_0209bb10(0, 1);
        }
        if (M2C_FIELD(arg0, u8 *, 7) != 0) {
            func_0209bb10(1, 1);
        }
    } else {
        var_r4 = 0;
    }
    return var_r4;
}
