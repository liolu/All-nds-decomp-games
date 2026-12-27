#include "m2c.h"

extern u16 data_022726c0;

s32 func_020b4e1c(void) {
    if (data_022726c0 != 0) {
        return 0;
    }
    return 3;
}
