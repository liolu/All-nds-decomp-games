#include "m2c.h"

void func_02085b20(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s16 *, 8) <= 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) (M2C_FIELD(arg0, s16 *, 0xA) + 1);
}
