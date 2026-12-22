/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK (*func_02008d24(s32))(s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_02008e34();                             /* extern */
M2C_UNK func_02060024();                /* extern */

void func_0200a9a4(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r0)(s32, M2C_UNK, M2C_UNK);
    s32 temp_r0_2;

    if (arg1 == 0) {
        return;
    }
    temp_r0 = func_02008d24(arg1);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = func_02008e34(arg1);
    func_02060024(temp_r0_2, 0x800);
    temp_r0(temp_r0_2, 0, 0x800);
}
