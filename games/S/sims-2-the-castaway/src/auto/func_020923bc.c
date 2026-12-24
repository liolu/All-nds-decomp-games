#include "m2c.h"

M2C_UNK func_0208fc78(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0208fc90(M2C_UNK);                         /* extern */
M2C_UNK func_0208fca4(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0208fcbc(M2C_UNK);                         /* extern */
M2C_UNK func_02092430(s32, s32);                    /* extern */

void func_020923bc(s32 arg0, M2C_UNK arg1) {
    s32 temp_r5;

    if (func_0208fc90(arg1) == 0) {
        return;
    }
    func_0208fc78(arg1, 0);
    temp_r5                        = (func_0208fcbc(arg1) * 0xC) + (arg0 + 0x1824);
    M2C_FIELD(temp_r5, s16 *, 0xA) = (s16) (M2C_FIELD(temp_r5, s16 *, 0xA) - 1);
    func_0208fca4(arg1, 0);
    if (M2C_FIELD(temp_r5, s16 *, 0xA) != 0) {
        return;
    }
    func_02092430(arg0, temp_r5);
}
