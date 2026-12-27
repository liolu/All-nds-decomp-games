#include "m2c.h"

M2C_UNK func_02030804(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02030864(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020ac450();                                /* extern */
s32 func_020ac530();                                /* extern */

void func_0203ec4c(M2C_UNK arg0) {
    func_02030804(arg0, 8);
    func_02030864(arg0, 3, 5);
    if (func_020ac530() != 0) {
        func_02030864(arg0, 2, 0xB);
    }
    if (func_020ac450() != -1) {
        func_02030864(arg0, 1, 0xA);
    }
    func_02030864(arg0, 0, 9);
}
