/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afb60;
extern u8 data_020afe70;

s32 func_02001908(s32 arg0, s32 arg1) {
    if (data_020afe70 != 0) {
        return 1;
    }
    return ((u32) (M2C_FIELD(&data_020afb60, s32 *, 0x40) << 7) >> 0x11) & (1 << ((arg1 - 1) + ((arg0 - 1) * 3)));
}
