/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov000_0221afc8;
extern M2C_UNK data_ov000_0221b8c8;
s32 func_020bf974(void) {
    s32 var_r0;
    s32 var_r4;
    var_r0 = 0;
    if (((s32) (*((s32 *) (((s8 *) (&data_ov000_0221b8c8)) + 4)))) > 0) {
        M2C_UNK *var_r5;
        var_r5 = &data_ov000_0221afc8;
        var_r4 = 0;
        do {
            if ((*((u8 *) (((s8 *) var_r5) + 0x87E))) != 0) {
                var_r0 = 1;
            }
            var_r4 += 1;
            var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0x7C);
        } while (var_r4 < 2);
    }
    return var_r0;
}
