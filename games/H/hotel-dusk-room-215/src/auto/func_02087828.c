#include "m2c.h"

s32 func_02087828(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (!((temp_r0 != 0) && (temp_r0 != 0xE))) {
        return 0;
    } else {
        return 1;
    }
}
