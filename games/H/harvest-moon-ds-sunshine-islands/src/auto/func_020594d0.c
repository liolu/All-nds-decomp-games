#include "m2c.h"

extern u8 data_020ec7f8;

s32 func_020594d0(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xD) != 0) && (data_020ec7f8 & 4)) {
        return 1;
    }
    return 0;
}
