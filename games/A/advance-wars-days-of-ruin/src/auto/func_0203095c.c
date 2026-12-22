#include "m2c.h"

M2C_UNK func_020276b0();                            /* extern */
M2C_UNK func_02027958();                            /* extern */
M2C_UNK func_02027a74();                            /* extern */
u32 func_02027c84();                                /* extern */
void *func_0202f48c();                       /* extern */
M2C_UNK func_0202f558();                     /* extern */
M2C_UNK func_02030b98();                          /* extern */

u8 func_0203095c(void) {
    u32 temp_r0;
    u8 var_r5;
    void *temp_r4;

    temp_r4 = func_0202f48c(0x10);
    var_r5  = 9;
    temp_r0 = func_02027c84();
    switch (temp_r0) {
        default:
            break;
        case 3:
            var_r5 = M2C_FIELD(temp_r4, u8 *, 0xD0E);
            if (((u32) (M2C_FIELD(temp_r4, u8 *, 0xD0C) << 0x18) >> 0x1E) == 1) {
                var_r5                                                                    = 7;
                M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), s8 *, 0x444) = 0;
            } else if (((u32) var_r5 >= 3U) && ((u32) var_r5 <= 5U)) {
                func_02030b98(var_r5);
            }
            break;
        case 6:
            func_020276b0();
            break;
        case 9:
            func_02027958();
            break;
        case 12:
            func_02027a74();
            func_0202f558(4);
            var_r5 = 0x11;
            break;
        case 11:
            func_0202f558(0);
            var_r5 = 0x11;
            break;
    }
    return var_r5;
}
