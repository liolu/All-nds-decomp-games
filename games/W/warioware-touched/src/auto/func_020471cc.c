/* compiler: 1.2/base */
#include "m2c.h"

void func_020471cc(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg0, u8 *, 2);
    if ((s32) M2C_FIELD(arg0, u8 *, 1) > temp_r2) {
        M2C_FIELD(arg0, u8 *, 1) = (u8) temp_r2;
    }
}
