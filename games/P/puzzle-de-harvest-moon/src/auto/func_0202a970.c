/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02008f9c();                            /* extern */
M2C_UNK func_0202a9c4();                         /* extern */
s32 func_020310b4();                             /* extern */
M2C_UNK func_02031308();                         /* extern */

void func_0202a970(s32 arg0) {
    s32 temp_r0;
    u32 var_r4;

    temp_r0 = func_020310b4(arg0 + 0x3C);
    if ((temp_r0 != 0) && (temp_r0 != 5)) {

    } else {
        func_0202a9c4(arg0);
    }
    func_02031308(arg0 + 0x3C);
    var_r4 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x50) != 0) {
            func_02008f9c();
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
}
