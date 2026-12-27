#include "m2c.h"

M2C_UNK func_0201bc60(); /* extern */
M2C_UNK func_0201c6e8();                            /* extern */
extern M2C_UNK *data_020bb95c;
extern M2C_UNK func_0201b950;

void func_0201be7c(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_020bb95c;
    data_020bb95c = &func_0201b950;
    func_0201c6e8();
    data_020bb95c = temp_r4;
    func_0201bc60(0xE, 0, 0, arg0, arg1);
}
