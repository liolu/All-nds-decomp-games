/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020ad91c;

s32 func_0201b244(s32 arg0, s32 arg1) {
    if ((u32) M2C_FIELD(data_020ad91c, u32 *, 0x68C) <= (u32) M2C_FIELD((arg0 + (arg1 * 4)), u32 *, 0xC)) {
        return 1;
    }
    return 0;
}
