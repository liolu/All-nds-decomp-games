/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020395e8();                         /* extern */
M2C_UNK func_02039eb4();                         /* extern */
s32 func_ov002_02141838();                          /* extern */

void func_ov002_02141990(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_ov002_02141838();
    func_020395e8(M2C_FIELD(arg0, s32 *, 8));
    func_02039eb4(M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_r4 != 0) {
        M2C_FIELD((temp_r4 + (M2C_FIELD(arg0, s32 *, 0x10) * 4)), s32 *, 4) = 0;
    }
}
