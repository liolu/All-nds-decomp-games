/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_02219394;
extern M2C_UNK data_ov001_02219398;
extern void *data_ov001_0221d8c0;

void func_ov001_0220aea0(void) {
    s32 *temp_r1_2;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(data_ov001_0221d8c0, u8 *, 0x29);
    var_r3  = temp_r1 & 0xF;
    var_r2  = (s32) temp_r1 >> 4;
    if ((u32) temp_r1 >= 0x20U) {
        var_r3 = 0xF;
        var_r2 = 1;
    }
    temp_r1_2  = M2C_FIELD(data_ov001_0221d8c0, s32 **, 4);
    *temp_r1_2 = ((u32) (*(u8 *) ((s8 *) &data_ov001_02219398 + var_r3) << 0x17) >> 7) |
                 (*(u8 *) ((s8 *) &data_ov001_02219394 + var_r2) | (*temp_r1_2 & 0xFE00FF00));
}
