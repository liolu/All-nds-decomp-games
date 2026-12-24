/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020b7be4();                             /* extern */
u8 *func_ov098_022243e8();                  /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov098_02229338(s32 arg0) {
    s32 var_r4;
    u8 *temp_r0;

    if (func_020a74d8(arg0 + 0x1AA8) != 0) {
        if ((*func_ov098_022243e8(arg0 + 0x1BE0, 1) == 0) && (func_020b7be4(arg0 + 0x1AA8) <= 0x50)) {
            func_020a8364(&data_021ec7a8, 0x4E7, 0, 0xD2, 0, 0, 1, 1);
            var_r4 = 0;
            do {
                temp_r0 = func_ov098_022243e8(arg0 + 0x1BE0, var_r4);
                var_r4 += 1;
                *temp_r0 = 1;
            } while (var_r4 < 2);
        }
        if ((*func_ov098_022243e8(arg0 + 0x1BE0, 0) == 0) && (func_020b7be4(arg0 + 0x1AA8) <= 0x82)) {
            func_020a8364(&data_021ec7a8, 0x4E6, 0, 0xD2, 0, 0, 1, 1);
            *func_ov098_022243e8(arg0 + 0x1BE0, 0) = 1;
        }
    }
}
