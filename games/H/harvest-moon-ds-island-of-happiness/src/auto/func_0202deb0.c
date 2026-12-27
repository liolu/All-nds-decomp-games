#include "m2c.h"

M2C_UNK func_0202defc();                     /* extern */
M2C_UNK func_0203a8d4();                            /* extern */
extern M2C_UNK data_020f2b30;

void func_0202deb0(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020f2b30, s32 *, 0xC) == 0) {
        func_0203a8d4();
        if (M2C_FIELD(&data_020f2b30, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020f2b30, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020f2b30, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0202defc(arg0);
}
