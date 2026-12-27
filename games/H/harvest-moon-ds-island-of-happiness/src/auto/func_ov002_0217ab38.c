#include "m2c.h"

void func_ov002_0217ab38(void *arg0, u8 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0xE) == 0) && (arg1 != 0)) {
        M2C_FIELD(arg0, s8 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0xE) = arg1;
}
