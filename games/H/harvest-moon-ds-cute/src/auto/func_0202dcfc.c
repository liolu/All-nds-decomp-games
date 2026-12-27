#include "m2c.h"

M2C_UNK func_02028a5c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02028abc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_0202e1ac(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_0202dcfc(M2C_UNK arg0) {
    func_02028a5c(arg0, 9);
    func_02028abc(arg0, 4, 5);
    if (func_0202e1ac(2, 0, 0) > 0) {
        func_02028abc(arg0, 3, 0x10);
    }
    if (func_0202e1ac(1, 0, 0) > 0) {
        func_02028abc(arg0, 2, 0xF);
    }
    if (func_0202e1ac(4, 0, 0) > 0) {
        func_02028abc(arg0, 1, 0xE);
    }
    if (func_0202e1ac(3, 0, 0) <= 0) {
        return;
    }
    func_02028abc(arg0, 0, 0xD);
}
