#include "m2c.h"

M2C_UNK func_020145c0(); /* extern */
M2C_UNK func_0201502c();                            /* extern */
extern M2C_UNK *data_02092e40;
extern M2C_UNK func_020142b0;

void func_020147dc(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_02092e40;
    data_02092e40 = &func_020142b0;
    func_0201502c();
    data_02092e40 = temp_r4;
    func_020145c0(0xE, 0, 0, arg0, arg1);
}
