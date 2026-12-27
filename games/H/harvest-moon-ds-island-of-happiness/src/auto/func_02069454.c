#include "m2c.h"

s32 func_02069f04();                                /* extern */

void func_02069454(void *arg0, s8 arg1) {
    if (func_02069f04() != 0) {
        M2C_FIELD(arg0, s8 *, 0x10) = arg1;
    }
}
