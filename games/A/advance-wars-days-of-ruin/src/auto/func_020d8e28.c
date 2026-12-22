#include "m2c.h"

M2C_UNK func_01ffa9e4();                   /* extern */
s32 func_020d8d00();                                /* extern */
M2C_UNK func_020d932c();                            /* extern */
extern M2C_UNK data_0212c534;
extern s32 data_027e00c4;
extern s32 data_027e01d8;

void func_020d8e28(void) {
    s32 temp_r4;

    if (func_020d8d00() == 0) {
        return;
    }
    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    func_020d932c();
    func_01ffa9e4(&data_0212c534);
    data_027e01d8 = temp_r4;
}
