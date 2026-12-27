#include "m2c.h"

s32 func_02033390();                                /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
s32 func_0208b8c8();                                /* extern */
extern M2C_UNK data_0213a0f8;
extern u8 data_0216507c;

void func_0209d150(void) {
    if (data_0216507c == 1) {
        if (func_02033390() != 0x16) {
            return;
        }
        M2C_FIELD(&data_0213a0f8, M2C_UNK(**)(), 0x48)();
        return;
    }
    if (func_0208b8c8() != 1) {
        return;
    }
    func_0208b8b8(5);
    M2C_FIELD(&data_0213a0f8, M2C_UNK(**)(), 0x44)();
}
