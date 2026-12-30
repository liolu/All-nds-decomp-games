#include "m2c.h"

M2C_UNK func_02027d70();                         /* extern */
M2C_UNK func_02027ea8();             /* extern */
M2C_UNK func_02027f04();             /* extern */

s32 func_ov025_02200784(void *arg0) {
    void *temp_r0;

    func_02027d70(arg0 + 0xC);
    temp_r0 = arg0 + 0xC;
    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        func_02027ea8(temp_r0, 0x2D);
    } else {
        func_02027ea8(temp_r0, 0x4C);
    }
    func_02027f04(arg0 + 0xC, 2);
    M2C_FIELD(arg0, s8 *, 0x43E) = 0;
    return 1;
}
