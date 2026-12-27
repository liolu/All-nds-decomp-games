#include "m2c.h"

M2C_UNK func_01ff8558();   /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0200cd90();                     /* extern */
s32 func_0203356c();                                /* extern */
s32 func_0205a0ec();                                /* extern */
s32 func_020f6af8();                                /* extern */
extern M2C_UNK data_0213a2b4;

void func_020a4df8(void) {
    s32 temp_r4;

    func_0200cd90(0);
    func_0200b150(0);
    func_0200b290(4, 1);
    temp_r4 = func_0205a0ec();
    func_01ff8558(temp_r4, (u8) (func_020f6af8() + 0x19), 0xE8, 0x10);
    func_0200cd90(1);
    func_0200b150(1);
    if (func_0203356c() == 0) {
        return;
    }
    M2C_FIELD(&data_0213a2b4, M2C_UNK(**)(), 0x8C)();
}
