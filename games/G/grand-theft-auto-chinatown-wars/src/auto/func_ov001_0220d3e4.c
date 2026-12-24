/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0220c7f8();                      /* extern */
extern M2C_UNK data_ov001_0221d8cc;

void func_ov001_0220d3e4(void) {
    s32 var_r4;
    u8 temp_r0;
    void *temp_r1;

    var_r4 = 0;
    do {
        temp_r1 = M2C_FIELD(&data_ov001_0221d8cc, s32 *, 8) + var_r4;
        temp_r0 = M2C_FIELD(temp_r1, u8 *, 4);
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r1, u8 *, 4) = (u8) (temp_r0 - 1);
            if (M2C_FIELD((M2C_FIELD(&data_ov001_0221d8cc, s32 *, 8) + var_r4), u8 *, 4) == 0) {
                func_ov001_0220c7f8();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
