#include "m2c.h"

s16 func_020865b4();                                /* extern */

void func_02086b18(void *arg0, u8 arg1) {
    s16 var_r0;

    M2C_FIELD(arg0, u8 *, 0x35) = arg1;
    if (M2C_FIELD(arg0, void **, 0x1C) == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        var_r0 = 0x7FFF;
    } else {
        var_r0 = func_020865b4();
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4), s16 *, 0x90) = var_r0;
}
