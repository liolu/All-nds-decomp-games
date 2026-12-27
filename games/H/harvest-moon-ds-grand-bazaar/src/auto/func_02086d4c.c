#include "m2c.h"

extern u8 data_0226ecca;

s32 func_02086d4c(void) {
    if (data_0226ecca == 4) {
        return 1;
    }
    return 0;
}
