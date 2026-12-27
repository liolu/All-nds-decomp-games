#include "m2c.h"

M2C_UNK func_0203163c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0203169c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020a156c();                                /* extern */
s32 func_020a164c();                                /* extern */

void func_020347ac(M2C_UNK arg0) {
    func_0203163c(arg0, 8);
    func_0203169c(arg0, 3, 5);
    if (func_020a164c() != 0) {
        func_0203169c(arg0, 2, 0xB);
    }
    if (func_020a156c() != -1) {
        func_0203169c(arg0, 1, 0xA);
    }
    func_0203169c(arg0, 0, 9);
}
