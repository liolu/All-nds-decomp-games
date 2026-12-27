#include "m2c.h"

M2C_UNK func_02030804(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02030864(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02037100(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_02036a08(M2C_UNK arg0) {
    func_02030804(arg0, 9);
    func_02030864(arg0, 4, 5);
    if (func_02037100(2, 0, 0) > 0) {
        func_02030864(arg0, 3, 0x10);
    }
    if (func_02037100(1, 0, 0) > 0) {
        func_02030864(arg0, 2, 0xF);
    }
    if (func_02037100(4, 0, 0) > 0) {
        func_02030864(arg0, 1, 0xE);
    }
    if (func_02037100(3, 0, 0) <= 0) {
        return;
    }
    func_02030864(arg0, 0, 0xD);
}
