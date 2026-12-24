#include "m2c.h"

s32 func_0208c52c(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r2 != 0) {
        return (arg1 * 0x60) + temp_r2;
    }
    return 0;
}
