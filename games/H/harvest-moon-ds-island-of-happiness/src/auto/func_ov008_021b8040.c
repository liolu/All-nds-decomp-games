#include "m2c.h"

M2C_UNK func_ov008_021b40c8();                      /* extern */
M2C_UNK func_ov008_021b4370();                      /* extern */
M2C_UNK func_ov008_021b448c();                      /* extern */
u32 func_ov008_021b469c();                          /* extern */
void *func_ov008_021b6b70();                 /* extern */
M2C_UNK func_ov008_021b6c3c();               /* extern */
M2C_UNK func_ov008_021b827c();                    /* extern */

u8 func_ov008_021b8040(void) {
    u32 temp_r0;
    u8 var_r5;
    void *temp_r4;

    temp_r4 = func_ov008_021b6b70(0x10);
    var_r5  = 9;
    temp_r0 = func_ov008_021b469c();
    switch (temp_r0) {
        default:
            break;
        case 3:
            var_r5 = M2C_FIELD(temp_r4, u8 *, 0xD0E);
            if (((u32) (M2C_FIELD(temp_r4, u8 *, 0xD0C) << 0x18) >> 0x1E) == 1) {
                var_r5                                                                    = 7;
                M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), s8 *, 0x444) = 0;
            } else if (((u32) var_r5 >= 3U) && ((u32) var_r5 <= 5U)) {
                func_ov008_021b827c(var_r5);
            }
            break;
        case 6:
            func_ov008_021b40c8();
            break;
        case 9:
            func_ov008_021b4370();
            break;
        case 12:
            func_ov008_021b448c();
            func_ov008_021b6c3c(4);
            var_r5 = 0x11;
            break;
        case 11:
            func_ov008_021b6c3c(0);
            var_r5 = 0x11;
            break;
    }
    return var_r5;
}
