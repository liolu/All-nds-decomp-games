#include "m2c.h"

void func_0205fd58(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0xC) == 0) {
        M2C_FIELD(arg0, s16 *, 0xE) = arg1;
        M2C_FIELD(arg0, s16 *, 0xC) = 1;
    }
}
