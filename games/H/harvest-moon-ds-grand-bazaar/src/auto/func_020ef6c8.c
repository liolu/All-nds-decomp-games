#include "m2c.h"

void *func_020ee198();                       /* extern */
M2C_UNK func_020ee26c();                     /* extern */
M2C_UNK func_020ef904();                          /* extern */
M2C_UNK func_0211229c();                            /* extern */
M2C_UNK func_02112544();                            /* extern */
M2C_UNK func_02112660();                            /* extern */
u32 func_02112870();                                /* extern */

u8 func_020ef6c8(void) {
    u32 temp_r0;
    u8 var_r5;
    void *temp_r4;

    temp_r4 = func_020ee198(0x10);
    var_r5  = 9;
    temp_r0 = func_02112870();
    switch (temp_r0) {
        default:
            break;
        case 3:
            var_r5 = M2C_FIELD(temp_r4, u8 *, 0xD0E);
            if (((u32) (M2C_FIELD(temp_r4, u8 *, 0xD0C) << 0x18) >> 0x1E) == 1) {
                var_r5                                                                    = 7;
                M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), s8 *, 0x444) = 0;
            } else if (((u32) var_r5 >= 3U) && ((u32) var_r5 <= 5U)) {
                func_020ef904(var_r5);
            }
            break;
        case 6:
            func_0211229c();
            break;
        case 9:
            func_02112544();
            break;
        case 12:
            func_02112660();
            func_020ee26c(4);
            var_r5 = 0x11;
            break;
        case 11:
            func_020ee26c(0);
            var_r5 = 0x11;
            break;
    }
    return var_r5;
}
