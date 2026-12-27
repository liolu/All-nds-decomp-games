#include "m2c.h"

extern u8 data_020ec7f8;

s32 func_02059560(void *arg0) {
    if ((data_020ec7f8 & 8) && (M2C_FIELD(arg0, u8 *, 0xB) == 0)) {
        return 1;
    }
    return 0;
}
