#include "m2c.h"

s8 func_02026fdc();                          /* extern */
M2C_UNK func_0203a900();   /* extern */
s32 func_0203aab8();                                /* extern */
extern s8 *data_020a85ec;

s32 func_0203a960(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_0203aab8() == 1) {
        *data_020a85ec = func_02026fdc(0);
    }
    func_0203a900(arg0, arg1, arg2);
    return 1;
}
