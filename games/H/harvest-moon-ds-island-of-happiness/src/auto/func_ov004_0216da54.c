#include "m2c.h"

void func_ov004_0216da54(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
    }
}
