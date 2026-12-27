#include "m2c.h"

M2C_UNK func_01ff8558();   /* extern */
s32 func_020333a0();                                /* extern */
s32 func_0205a0ec();                                /* extern */
s32 func_0208a070();                                /* extern */
M2C_UNK func_0208a240();                            /* extern */
s32 func_020f6af8();                                /* extern */
extern M2C_UNK data_0213a1b8;
extern u8 data_0216507c;

void func_0209ffa0(void) {
    s32 temp_r4;

    if (data_0216507c == 2) {
        if (func_0208a070() != 2) {
            return;
        }
        func_0208a240();
        M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x64)();
        return;
    }
    temp_r4 = func_0205a0ec();
    func_01ff8558(temp_r4, (u8) (func_020f6af8() + 0x11), 0xE8, 0xB0);
    if (func_020333a0() != 0xF) {
        return;
    }
    M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x64)();
}
