/* compiler: 2.0/base */
#include "m2c.h"

void func_020240c4(void *arg0) {
    s8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s8 *, 0x1DC);
    if ((s32) temp_r3 > (s32) M2C_FIELD(arg0, u8 *, 0x1E0)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1DC) = (s8) (temp_r3 + 1);
    if ((s32) M2C_FIELD(arg0, s8 *, 0x1DC) >= (s32) M2C_FIELD(arg0, u8 *, 0x1E0)) {
        M2C_FIELD(arg0, s8 *, 0x236) = 1;
    }
}
