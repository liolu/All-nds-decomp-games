#include "m2c.h"

void *func_020ea0b0();                              /* extern */

void func_020ea1d4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        return;
    }
    M2C_FIELD(func_020ea0b0(), s8 *, 4) = (s8) arg1;
}
