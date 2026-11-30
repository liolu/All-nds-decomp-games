/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 GetNowUnitKazu(s32);                       /* extern */
extern void *data_02038538;
extern M2C_UNK data_ov109_020e4f0c;
extern s32 *data_ov109_020e54c0;

s32 checkMakeUnitKazu(void) {
    M2C_UNK var_r0;

    if ((s32) (0x19 - GetNowUnitKazu((((u32) (*data_ov109_020e54c0 << 0xF) >> 0x1C) * 0x2D0) +
                                     M2C_FIELD(data_02038538, s32 *, 0x28))) >= 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
