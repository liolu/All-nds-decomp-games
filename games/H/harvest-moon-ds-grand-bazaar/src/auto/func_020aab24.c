#include "m2c.h"

s32 func_020336ac();                                /* extern */
s32 func_0208b8c8();                                /* extern */
extern M2C_UNK data_0213a35c;
extern u8 data_0216507c;

void func_020aab24(void) {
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
}
