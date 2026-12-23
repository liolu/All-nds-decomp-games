/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020ad91c;

s32 func_0200415c(void) {
    M2C_FIELD(data_020ad91c, s32 *, 0x6F0) = (s32) (M2C_FIELD(data_020ad91c, s32 *, 0x6F0) + 1);
    return 0;
}
