/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK (*func_02008fbc(s32))(s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_020090a4();                             /* extern */
M2C_UNK func_0209c868();                /* extern */

void func_0200adb4(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r0)(s32, M2C_UNK, M2C_UNK);
    s32 temp_r0_2;

    if (arg1 == 0) {
        return;
    }
    temp_r0 = func_02008fbc(arg1);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = func_020090a4(arg1);
    func_0209c868(temp_r0_2, 0x800);
    temp_r0(temp_r0_2, 0, 0x800);
}
