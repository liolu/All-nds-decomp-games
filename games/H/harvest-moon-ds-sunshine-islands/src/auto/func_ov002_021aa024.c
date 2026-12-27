#include "m2c.h"

u32 func_ov002_021a8940();                          /* extern */
s32 func_ov002_021a8a0c();                       /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */

s32 func_ov002_021aa024(s32 arg0, u32 arg1) {
    s32 var_r4;
    u32 temp_r0;

    var_r4 = 1;
    func_ov002_021aadb4();
    temp_r0 = func_ov002_021a8940();
    switch (temp_r0) {
        default:
            break;
        case 1:
            if (arg1 != 0) {
                var_r4 = 0;
            }
            break;
        case 2:
            if (arg1 != 1) {
                var_r4 = 0;
            }
            break;
        case 3:
            if (arg1 != 2) {
                var_r4 = 0;
            }
            break;
        case 4:
            if (arg1 > 2U) {
                var_r4 = 0;
            }
            break;
    }
    if (var_r4 == 0) {
        return 0;
    }
    return func_ov002_021a8a0c(arg1);
}
