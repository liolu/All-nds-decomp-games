#include "m2c.h"

M2C_UNK func_01ffa9f8();                   /* extern */
extern M2C_UNK data_02127e4c;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020af1f8(void) {
    s32 temp_r4;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c8;
    func_01ffa9f8(&data_02127e4c);
    data_027e01d8 = temp_r4;
}
