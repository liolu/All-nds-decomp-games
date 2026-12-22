#include "m2c.h"

M2C_UNK func_020123b8();                            /* extern */
extern M2C_UNK data_020f9600;

void func_0201238c(void) {
    M2C_FIELD(&data_020f9600, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020f9600, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020f9600, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_020f9600, s32 *, 0x14) = 0;
    func_020123b8();
}
