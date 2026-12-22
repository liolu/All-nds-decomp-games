#include "m2c.h"

M2C_UNK func_020842b4();                            /* extern */
extern s32 data_027e00c4;
extern s32 data_027e01d8;

void func_020842d4(void) {
    s32 temp_r4;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    func_020842b4();
    data_027e01d8 = temp_r4;
}
