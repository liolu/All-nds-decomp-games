#include "m2c.h"

void func_02082514(void *arg0, s16 *arg1, s16 *arg2) {
    *arg1 = 0 - M2C_FIELD(arg0, s16 *, 0x2610);
    *arg2 = 0 - M2C_FIELD(arg0, s16 *, 0x2612);
}
