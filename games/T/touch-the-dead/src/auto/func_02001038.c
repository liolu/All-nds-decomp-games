/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811f0();                                /* extern */
extern M2C_UNK data_020afb60;

u32 func_02001038(void) {
    if (func_020811f0() != 0) {
        return 1U;
    }
    return (u32) (M2C_FIELD(&data_020afb60, s32 *, 0x40) << 0x1F) >> 0x1F;
}
