#include "m2c.h"

extern u16 data_021b2e00;

s32 func_02058798(void) {
    if (data_021b2e00 != 0) {
        return 0;
    }
    return 3;
}
