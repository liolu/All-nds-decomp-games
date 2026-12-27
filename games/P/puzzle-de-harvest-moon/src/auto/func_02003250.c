#include "m2c.h"

M2C_UNK func_0205086c();                            /* extern */
extern M2C_UNK data_02069ec0;

void func_02003250(void) {
    if ((M2C_FIELD(&data_02069ec0, u16 *, 8) == 4) &&
        (M2C_FIELD(&data_02069ec0, u16 *, 0xA) == M2C_FIELD(&data_02069ec0, u16 *, 0x14))) {
        func_0205086c();
    }
}
