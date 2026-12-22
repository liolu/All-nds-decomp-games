#include "m2c.h"

M2C_UNK func_02078f88();                     /* extern */
M2C_UNK func_020887b8();                            /* extern */
extern M2C_UNK data_022bb2d0;

void func_02078f3c(M2C_UNK arg0) {
    if (M2C_FIELD(&data_022bb2d0, s32 *, 0xC) == 0) {
        func_020887b8();
        if (M2C_FIELD(&data_022bb2d0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_022bb2d0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_022bb2d0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02078f88(arg0);
}
