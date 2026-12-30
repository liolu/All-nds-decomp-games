#include "m2c.h"

s32 func_0206e08c();
s32 func_0207cb80(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x305) != 0x14) {
        return 0;
    }
    return func_0206e08c(arg0);
}
