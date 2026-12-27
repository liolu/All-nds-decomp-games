/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201a8a4();           /* extern */
s32 func_0201a948();               /* extern */

s32 func_ov002_0225b568(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r9;

    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    temp_r1 = temp_r3 & ~0x1FF;
    temp_r4 = temp_r3 - temp_r1;
    var_r9  = arg2 + temp_r4;
    if (var_r9 & (-0x200U >> 0x17)) {
        var_r9 = (var_r9 & ~0x1FF) + 0x200;
    }
    func_0201a8a4(M2C_FIELD(arg0, s32 *, 0xC), temp_r1, 0);
    if (func_0201a948(M2C_FIELD(arg0, s32 *, 0xC), arg1, var_r9) == -1) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg2);
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    return temp_r4;
}
