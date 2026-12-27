/* compiler: 1.2/base */
#include "m2c.h"

void func_02006360(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) (M2C_FIELD(arg0, u8 *, 0xE) | 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) (M2C_FIELD(arg0, u8 *, 0xE) & ~1);
}
