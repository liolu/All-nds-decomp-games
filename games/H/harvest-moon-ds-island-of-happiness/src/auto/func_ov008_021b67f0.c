#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_ov008_021b6bc8();                   /* extern */
u32 func_ov008_021b6c28();                          /* extern */
M2C_UNK func_ov008_021b6ca0();                      /* extern */
s32 func_ov008_021b6cd8();                          /* extern */
u32 func_ov008_021b7380();                          /* extern */
u32 func_ov008_021b7a08();                          /* extern */
u32 func_ov008_021b8040();                          /* extern */
u32 func_ov008_021b811c();                          /* extern */
u32 func_ov008_021b88ec();                          /* extern */
u32 func_ov008_021b8974();                          /* extern */

s32 func_ov008_021b67f0(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r5;

    var_r5 = func_ov008_021b6c28();
    if (var_r5 == 1) {
        var_r5 = func_ov008_021b88ec();
    } else if (var_r5 < 7U) {
        temp_r4_2 = func_0201c04c();
        var_r5    = func_ov008_021b811c();
        func_ov008_021b6bc8();
        func_0201c060(temp_r4_2);
    } else if (var_r5 < 9U) {
        var_r5 = func_ov008_021b7380();
    } else if (var_r5 < 0xAU) {
        var_r5 = func_ov008_021b8040();
    } else if (var_r5 < 0x10U) {
        var_r5 = func_ov008_021b8974();
    } else if (var_r5 == 0x11) {
        var_r5 = func_ov008_021b7a08();
    }
    func_ov008_021b6bc8(var_r5);
    if (var_r5 == 0x10) {
        temp_r4 = func_ov008_021b6cd8();
        func_ov008_021b6ca0();
        return temp_r4;
    }
    if (var_r5 != 0x12) {
        return 0;
    }
    func_ov008_021b6ca0();
    return -1;
}
