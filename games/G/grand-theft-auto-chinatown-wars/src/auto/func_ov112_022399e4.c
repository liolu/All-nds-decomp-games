/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021f114c;

s32 func_ov112_022399e4(s32 arg0, void *arg1) {
    if ((((u32) (M2C_FIELD(arg1, u8 *, 2) << 0x18) >> 0x1A) == 0x1B) && (((u32) (data_021f114c << 0xB) >> 0x1F) != 0)) {
        return 0;
    }
    return 1;
}
