#include "m2c.h"

M2C_UNK func_01ff8558();   /* extern */
s32 func_0205a0ec();                                /* extern */
s32 func_0205c8e0();                        /* extern */
s32 func_0205d9f8();                                /* extern */
M2C_UNK func_0205dcfc();                            /* extern */
M2C_UNK func_020f1ed0();                            /* extern */
s32 func_020f6af8();                                /* extern */
extern M2C_UNK data_0213a2b4;
extern s32 data_02165098;

void func_020a4d70(void) {
    s32 temp_r4;

    temp_r4 = func_0205a0ec();
    func_01ff8558(temp_r4, (u8) (func_020f6af8() + 0x11), 0xE8, 0xB0);
    func_0205dcfc();
    func_020f1ed0();
    if (func_0205c8e0(data_02165098, func_0205d9f8()) == 0) {
        M2C_FIELD(&data_0213a2b4, M2C_UNK(**)(), 0x80)();
        return;
    }
    M2C_FIELD(&data_0213a2b4, M2C_UNK(**)(), 0x84)();
}
