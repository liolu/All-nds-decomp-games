/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afb60;

u32 func_02000ffc(void) {
    return (u32) (M2C_FIELD(&data_020afb60, s32 *, 0x40) << 0x1E) >> 0x1F;
}
