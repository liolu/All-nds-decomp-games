#include "m2c.h"

M2C_UNK func_02021014();                            /* extern */

void func_02020fd8(void *arg0, s16 arg1, s16 arg2) {
    func_02021014();
    M2C_FIELD(arg0, s16 *, 8)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 0xE) = arg2;
    M2C_FIELD(arg0, s8 *, 0x12) = 1;
    M2C_FIELD(arg0, s8 *, 0x13) = 1;
    M2C_FIELD(arg0, s16 *, 0)   = 0;
    M2C_FIELD(arg0, s16 *, 2)   = 0;
}
