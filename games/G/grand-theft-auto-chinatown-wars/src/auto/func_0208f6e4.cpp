/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _s32_div_f(...);
s32 func_01ffa838(...);
extern M2C_UNK data_021def20;

s32 func_0208f6e4(s8 *arg0) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r4 = (u32) ((u32) (M2C_FIELD(arg0, u16 *, 2) << 0x10) >> 0x12);
    temp_r5 = (s32) (((s32) ((s32) temp_r4) % (s32) (0x8C)));
    return (s32) (M2C_FIELD((s8 *) func_01ffa838((s32) &data_021def20, temp_r5, ((s32) ((s32) temp_r4) / (s32) (0x8C))), s32 *,
                            0x84));
}
}
