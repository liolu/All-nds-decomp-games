#include "m2c.h"

s32 func_0206dc10();
s32 func_0207c730(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x305) != 0x14) {
        return 0;
    }
    return func_0206dc10(arg0);
}
