#include "m2c.h"

void func_020889e8(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 6) == 0) {
        M2C_FIELD(arg0, s16 *, 6) = 1;
    }
    M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) + 1);
}
