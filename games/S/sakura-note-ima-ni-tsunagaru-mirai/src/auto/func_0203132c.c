#include "m2c.h"

extern u16 data_021b1c4c;

s32 func_0203132c(void) {
    if (data_021b1c4c & 0x200) {
        return 1;
    }
    return 0;
}
