#include "m2c.h"

M2C_UNK func_02030804(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02030864(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern u8 data_021ca524;

void func_0204688c(M2C_UNK arg0) {
    M2C_UNK var_r2;

    func_02030804(arg0, 0xC);
    if (data_021ca524 != 0) {
        var_r2 = 0x7B;
    } else {
        var_r2 = 0x7C;
    }
    func_02030864(arg0, 2, var_r2);
}
