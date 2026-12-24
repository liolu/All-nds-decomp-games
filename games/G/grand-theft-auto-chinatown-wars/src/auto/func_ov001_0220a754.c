/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_0220456c();
extern M2C_UNK data_ov001_0221934c;
extern M2C_UNK data_ov001_0221934e;
extern M2C_UNK data_ov001_02219350;
extern u8 data_ov001_0221d8b8;

void func_ov001_0220a754(void) {
    s32 temp_r4;
    s32 var_r0;

    if ((u32) data_ov001_0221d8b8 < 4U) {
        var_r0 = 2;
    } else {
        var_r0 = 3;
    }
    temp_r4 = data_ov001_0221d8b8 * 8;
    func_ov001_0220456c(var_r0, (s32) * (u16 *) ((s8 *) &data_ov001_0221934c + temp_r4),
                        (s32) * (u16 *) ((s8 *) &data_ov001_02219350 + temp_r4),
                        (s32) * (u16 *) ((s8 *) &data_ov001_0221934e + temp_r4));
}
