/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_ov001_020d586c();                   /* extern */
void *func_ov001_0210a2d4();                     /* extern */

s32 func_ov001_020d5894(M2C_UNK arg0, void *arg1) {
    s32 var_r0;

    if (M2C_FIELD(func_ov001_0210a2d4(M2C_FIELD(arg1, u16 *, 0x20)), u16 *, 4) & 1) {
        if (func_ov001_020d586c(arg0) <= (u32) ((u32) M2C_FIELD(arg1, u32 *, 0x28) >> 0x17)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
