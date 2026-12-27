/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020d5828();                          /* extern */

u16 func_ov001_020d586c(void) {
    u16 var_r0;

    var_r0 = (func_ov001_020d5828() * 0x1E) + 1;
    if ((u32) var_r0 > 0x12CU) {
        var_r0 = 0x12C;
    }
    return var_r0;
}
