#include "m2c.h"

s32 func_0206e600(void *arg0, s16 arg1, s16 arg2) {
    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0x2DC) = arg1;
    M2C_FIELD(arg0, s16 *, 0x2DE) = arg2;
    M2C_FIELD(arg0, u8 *, 0x2D4)  = (u8) (M2C_FIELD(arg0, u8 *, 0x2D4) | 0x40);
    return 1;
}
