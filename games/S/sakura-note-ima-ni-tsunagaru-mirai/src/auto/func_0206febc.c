/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                     /* extern */

s32 func_0206febc(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r3;
    void *temp_r2;

    func_0200dc40();
    var_r3 = 0;
    do {
        temp_r2 = arg1 + (var_r3 * 4);
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x38);
        var_r3 += 1;
        if (arg2 == temp_r1) {
            M2C_FIELD(temp_r2, s32 *, 0x38) = -1;
        }
    } while (var_r3 < 8);
    func_0200dcc4(arg0);
    return 1;
}
