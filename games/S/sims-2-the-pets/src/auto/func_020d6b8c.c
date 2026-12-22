/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d4cec();                         /* extern */
M2C_UNK func_020d4cfc();            /* extern */
s32 func_020d4d14();                         /* extern */
M2C_UNK func_020d4d28();            /* extern */
M2C_UNK func_020d6b5c();                    /* extern */

void func_020d6b8c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r5;

    if (func_020d4d14(arg1) == 0) {
        return;
    }
    func_020d4d28(arg1, 0);
    temp_r5                        = (func_020d4cec(arg1) * 0xC) + (arg0 + 0x1820);
    M2C_FIELD(temp_r5, s16 *, 0xA) = (s16) (M2C_FIELD(temp_r5, s16 *, 0xA) - 1);
    func_020d4cfc(arg1, 0);
    if (M2C_FIELD(temp_r5, s16 *, 0xA) != 0) {
        return;
    }
    func_020d6b5c(arg0, temp_r5);
}
