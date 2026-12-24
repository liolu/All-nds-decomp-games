#include "m2c.h"

s32 func_0206e5c8(void *arg0, s16 arg1, s16 arg2) {
    s16 var_r2;

    var_r2 = arg2;
    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0x2DC) = arg1;
    if (var_r2 == 0) {
        var_r2 = 1;
    }
    M2C_FIELD(arg0, s16 *, 0x2DE) = var_r2;
    M2C_FIELD(arg0, u8 *, 0x2D4)  = (u8) (M2C_FIELD(arg0, u8 *, 0x2D4) | 0x20);
    return 1;
}
