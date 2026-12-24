#include "m2c.h"

M2C_UNK func_02046268(s32, s32, M2C_UNK);           /* extern */
s32 func_020adf70();                                /* extern */

void func_02046440(s32 arg0, M2C_UNK arg1) {
    if (arg0 < 1) {
        return;
    }
    if (arg0 > 8) {
        return;
    }
    func_02046268(func_020adf70(), arg0 + 0xBFF, arg1);
}
