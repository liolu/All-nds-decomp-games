#include "m2c.h"

s32 func_0200bc6c();                                /* extern */
M2C_UNK func_0203369c();                            /* extern */
s32 func_020336ac();                                /* extern */
s32 func_0208b8c8();                                /* extern */
M2C_UNK func_0208b8f8();                            /* extern */
void *func_0208c3c0();                              /* extern */
extern M2C_UNK data_0213a35c;
extern u8 data_0216507c;

void func_020aac88(void) {
    if (func_0200bc6c() == 0) {
        if (data_0216507c == 2) {
            if (func_0208b8c8() != 1) {
                return;
            }
            M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x1C)();
            return;
        }
        if (func_020336ac() == 0) {
            return;
        }
        M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x1C)();
        return;
    }
    if (data_0216507c == 2) {
        if (func_0208b8c8() != 1) {
            return;
        }
        func_0208b8f8();
        M2C_FIELD(func_0208c3c0(), s32 *, 0x12C) = 1;
        M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x1C)();
        return;
    }
    if (func_020336ac() == 0) {
        return;
    }
    func_0203369c();
    M2C_FIELD(func_0208c3c0(), s32 *, 0x12C) = 1;
    M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x1C)();
}
