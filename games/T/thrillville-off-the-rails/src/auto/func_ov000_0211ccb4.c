/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0202d948();                            /* extern */
s32 func_020742ec(s32);                             /* extern */

void func_ov000_0211ccb4(void *arg0, u32 arg1) {
    if (arg1 > 0x5D1745DU) {
        func_0202d948();
    }
    M2C_FIELD(arg0, s32 *, 0) = func_020742ec(arg1 * 0x2C);
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
