#include "m2c.h"

M2C_UNK func_02028a5c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02028abc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern u8 data_021ce244;

void func_02038438(M2C_UNK arg0) {
    M2C_UNK var_r2;

    func_02028a5c(arg0, 0xC);
    if (data_021ce244 != 0) {
        var_r2 = 0x7d;
    } else {
        var_r2 = 0x7e;
    }
    func_02028abc(arg0, 2, var_r2);
}
