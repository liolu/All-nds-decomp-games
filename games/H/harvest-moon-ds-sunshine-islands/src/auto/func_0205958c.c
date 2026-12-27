#include "m2c.h"

extern u8 data_020ec7f8;

s32 func_0205958c(void) {
    if (data_020ec7f8 & 0x20) {
        return 1;
    }
    return 0;
}
