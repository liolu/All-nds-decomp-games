#include "m2c.h"

M2C_UNK func_020ede88(); /* extern */
M2C_UNK func_020f657c();                            /* extern */
s32 func_020f67a8();                                /* extern */
extern M2C_UNK data_0227e4b4;

void func_020f6630(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_020f657c();
    if (M2C_FIELD(&data_0227e4b4, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_0227e4b4, void **, 4), s8 *, 0xC) = 1;
    }
    if (func_020f67a8() != 2) {
        return;
    }
    func_020ede88(arg0, arg1, arg2, arg3, arg4);
}
