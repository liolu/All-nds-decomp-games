#include "m2c.h"

M2C_UNK func_02033360();                     /* extern */
s32 func_02033390();                                /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
s32 func_0208b8c8();                                /* extern */
M2C_UNK func_020a0d4c();                            /* extern */
M2C_UNK func_020a10a0();                            /* extern */
extern M2C_UNK data_0213a0f8;
extern u8 data_0216507c;

void func_0209d014(void) {
    if (data_0216507c == 1) {
        if (func_02033390() != 0x12) {
            return;
        }
        func_020a0d4c();
        func_020a10a0();
        func_02033360(0x14);
        M2C_FIELD(&data_0213a0f8, M2C_UNK(**)(), 0x3C)();
        return;
    }
    if (func_0208b8c8() != 1) {
        return;
    }
    func_020a0d4c();
    func_020a10a0();
    func_0208b8b8(3);
    M2C_FIELD(&data_0213a0f8, M2C_UNK(**)(), 0x3C)();
}
