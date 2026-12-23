/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

u32 func_02088f78();                          /* extern */
u32 func_0208aaa8();                             /* extern */
extern M2C_UNK data_020d35d8;

u32 func_02088870(s32 arg0) {
    u32 var_r0;
    u32 var_r4;
    void *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (M2C_UNK *) ((s8 *) &data_020d35d8 + (0x1C * var_r4));
        var_r0  = (u32) (M2C_FIELD(temp_r5, u8 *, 0x1B) << 0x1F) >> 0x1F;
        if (var_r0 != 0) {
            var_r0 = func_0208aaa8(M2C_FIELD(temp_r5, s32 *, 0xC));
            if (var_r0 != 0) {
                var_r0 = M2C_FIELD(temp_r5, u32 *, 0x10);
                if (arg0 == var_r0) {
                    var_r0 = func_02088f78(temp_r5);
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0xFU);
    return var_r0;
}
