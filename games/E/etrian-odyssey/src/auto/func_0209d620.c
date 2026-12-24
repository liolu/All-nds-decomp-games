#include "m2c.h"

M2C_UNK func_02033b1c();                            /* extern */
s32 func_02033b70();                                /* extern */
s32 func_02036cec(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0203cb04(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
s32 func_0206209c(M2C_UNK, M2C_UNK);                /* extern */

void func_0209d620(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = 4;
    func_0203cb04(0xFFFF, 0, arg2, func_02036cec(func_0206209c(0x1E, 0), arg1));
    if (func_02033b70() == 0) {
        return;
    }
    func_02033b1c();
}
