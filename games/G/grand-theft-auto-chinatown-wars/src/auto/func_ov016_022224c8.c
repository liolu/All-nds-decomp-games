/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov016_02221cdc();
s32 func_ov016_02222398();
s32 func_ov016_022224c8(void *arg0, s32 arg1) {
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        return -1;
    }
    return *(s32 *) func_ov016_02222398(func_ov016_02221cdc((s32) arg0, arg1) + 0xC, 1);
}
