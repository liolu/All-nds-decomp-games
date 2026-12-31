#include "m2c.h"

void func_0205c800();
s32 func_0205c7d8(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x66C);
    if ((temp_r2 != arg1) && (temp_r2 != 0x16) && (temp_r2 != 0x17)) {
        func_0205c800(arg0, arg1);
        return 1;
    }
    return 0;
}
