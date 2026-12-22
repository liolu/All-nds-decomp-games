#include "m2c.h"

M2C_UNK func_020619b8();            /* extern */
extern M2C_UNK data_020ffc58;

void func_02061a5c(void) {
    if (!(M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x2000)) {
        func_020619b8(0x3C, 5);
    }
    M2C_FIELD(&data_020ffc58, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x34) | 4);
}
