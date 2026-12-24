/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02058888();
s32 func_020588a4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x8C) == 0) {
        return 0;
    }
    return *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + (func_02058888((s32) arg0) * 4));
}
