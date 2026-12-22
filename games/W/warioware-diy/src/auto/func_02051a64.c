#include "m2c.h"

M2C_UNK func_0205052c();                         /* extern */
M2C_UNK func_02050538();                         /* extern */
s32 func_02051608();                                /* extern */

void func_02051a64(void *arg0) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;

    temp_r0 = func_02051608();
    func_0205052c(temp_r0 + 0x10);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x18) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        temp_r1                      = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x2C);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(arg0, s32 *, 0x20));
        }
    }
    func_02050538(temp_r0 + 0x10);
}
