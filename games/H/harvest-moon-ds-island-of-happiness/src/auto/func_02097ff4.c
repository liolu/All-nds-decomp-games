#include "m2c.h"

extern u8 data_02107c28;

s32 func_02097ff4(void) {
    if (data_02107c28 & 0x20) {
        return 1;
    }
    return 0;
}
