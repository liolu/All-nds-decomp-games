/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020ad91c;

s32 func_0201af3c(s32 arg0, s32 arg1) {
    if ((s32) M2C_FIELD(data_020ad91c, s32 *, 0x6D4) >= (s32) M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4)) {
        return 1;
    }
    return 0;
}
