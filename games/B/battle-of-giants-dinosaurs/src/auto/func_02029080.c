/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020d0ba0;
extern s32 data_020d0bac;

s32 func_02029080(void *arg0) {
    s32 *var_r0;

    if (((u32) (M2C_FIELD(arg0, u16 *, 6) << 0x1F) >> 0x1F) == 0) {
        var_r0 = &data_020d0bac;
    } else {
        var_r0 = &data_020d0ba0;
    }
    return *var_r0;
}
