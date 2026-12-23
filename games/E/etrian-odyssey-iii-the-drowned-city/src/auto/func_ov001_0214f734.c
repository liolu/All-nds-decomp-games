/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */

void func_ov001_0214f734(void *arg0) {
    u8 var_r6;

    if (arg0 == NULL) {
        return;
    }
    var_r6 = 0;
    do {
        func_020060d8(arg0 + (var_r6 * 8), 0, 8);
        var_r6 += 1;
    } while ((u32) var_r6 < 6U);
    M2C_FIELD(arg0, u16 *, 0x36) = 0U;
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) M2C_FIELD(arg0, u16 *, 0x36);
}
