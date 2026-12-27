#include "m2c.h"

u32 func_ov008_021b692c();                          /* extern */
M2C_UNK func_ov008_021be07c();          /* extern */
M2C_UNK func_ov008_021be3ec();                      /* extern */
M2C_UNK func_ov008_021be514();                      /* extern */
s32 func_ov008_021be5e4();                          /* extern */

s32 func_ov008_021be61c(void) {
    u32 var_r2;

    func_ov008_021be3ec();
    if (func_ov008_021be5e4() != 0) {
        var_r2 = func_ov008_021b692c();
        if (var_r2 > 0x63U) {
            var_r2 = 0x63;
        }
        func_ov008_021be07c(8, 0xFFFF2D10 - var_r2);
        func_ov008_021be514();
        return 1;
    }
    return 0;
}
