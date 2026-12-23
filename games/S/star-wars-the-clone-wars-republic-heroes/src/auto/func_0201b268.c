/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020ad91c;

s32 func_0201b268(void *arg0) {
    if ((u32) M2C_FIELD(data_020ad91c, u32 *, 0x68C) >= (u32) M2C_FIELD(arg0, u32 *, 4)) {
        return 1;
    }
    return 0;
}
