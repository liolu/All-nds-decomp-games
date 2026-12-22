#include "m2c.h"

void func_02027f34(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x644) = (s16) (M2C_FIELD(arg0, s16 *, 0x644) + 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x644) >= 4) {
        M2C_FIELD(arg0, s16 *, 0x644) = 0;
    }
}
