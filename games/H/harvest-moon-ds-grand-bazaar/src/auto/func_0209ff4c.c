#include "m2c.h"

s32 func_0203356c();                                /* extern */
s32 func_0208929c();                                /* extern */
extern M2C_UNK data_0213a1b8;
extern u8 data_0216507c;

void func_0209ff4c(void) {
    if (data_0216507c == 2) {
        if (func_0208929c() != 1) {
            return;
        }
        M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x60)();
        return;
    }
    if (func_0203356c() == 0) {
        return;
    }
    M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x60)();
}
