#include "m2c.h"

s32 func_02099728();                                /* extern */
extern M2C_UNK data_02113558;
extern M2C_UNK data_02245760;

void func_0209523c(void) {
    if (func_02099728() == 1) {
        return;
    }
    M2C_FIELD(&data_02113558, u16 *, 0xA6) = (u16) M2C_FIELD(&data_02245760, u16 *, 0);
    M2C_FIELD(&data_02113558, u16 *, 0xA4) = (u16) M2C_FIELD(&data_02245760, u16 *, 2);
}
