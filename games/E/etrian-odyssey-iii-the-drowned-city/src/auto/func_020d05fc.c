/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020395e8();                         /* extern */
M2C_UNK func_02039eb4();                         /* extern */

s32 func_020d05fc(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = (arg1 * 0x24) + (arg0 + 4);
    if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
        func_020395e8(M2C_FIELD(temp_r4, s32 *, 0));
        func_02039eb4(M2C_FIELD(temp_r4, s32 *, 4));
    }
    return 1;
}
