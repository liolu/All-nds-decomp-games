#include "m2c.h"

M2C_UNK func_0203163c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0203169c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern u8 data_021bf928;

void func_020478dc(M2C_UNK arg0) {
    M2C_UNK var_r2;

    func_0203163c(arg0, 0xC);
    if (data_021bf928 != 0) {
        var_r2 = 0x7B;
    } else {
        var_r2 = 0x7C;
    }
    func_0203169c(arg0, 2, var_r2);
}
