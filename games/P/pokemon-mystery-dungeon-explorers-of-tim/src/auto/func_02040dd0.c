#include "m2c.h"

void func_02040dd0(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0) != 0) {
        M2C_FIELD(arg0, s8 *, 2) = arg1;
    }
}
