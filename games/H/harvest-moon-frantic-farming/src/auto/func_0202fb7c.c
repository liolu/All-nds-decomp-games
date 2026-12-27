#include "m2c.h"

M2C_UNK func_0202f97c(); /* extern */
M2C_UNK func_020303b4();                            /* extern */
extern M2C_UNK *data_020e42cc;
extern M2C_UNK func_0202f69c;

void func_0202fb7c(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_020e42cc;
    data_020e42cc = &func_0202f69c;
    func_020303b4();
    data_020e42cc = temp_r4;
    func_0202f97c(0xE, 0, 0, arg0, arg1);
}
