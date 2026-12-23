/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afb60;
extern u8 data_020afe70;

u32 func_02001618(void) {
    if (data_020afe70 != 0) {
        return 2U;
    }
    return (u32) (M2C_FIELD(&data_020afb60, s32 *, 0x40) << 0x16) >> 0x1E;
}
