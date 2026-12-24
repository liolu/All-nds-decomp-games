#include "m2c.h"

s32 func_0206751c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x1DC) & arg1) {
        return 1;
    }
    return 0;
}
