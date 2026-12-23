#include "m2c.h"

void func_0204a93c(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(arg0, arg1);

    if (arg0 != NULL) {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(), 0xDC);
        if (temp_r2 != NULL) {
            temp_r2(arg0, arg1);
        }
    }
}
