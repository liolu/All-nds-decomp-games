/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020bfd48;

s32 func_020752d8(s32 arg0) {
    if (M2C_FIELD(data_020bfd48, s32 *, 0xC0) == arg0) {
        return 1;
    }
    return 0;
}
