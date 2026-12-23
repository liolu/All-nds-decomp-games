/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 func_ov002_0213d668(u32 arg0, u32 arg1) {
    u8 var_r0;
    u8 var_r0_2;

    if (arg1 == 0x1E) {
        return 0U;
    }
    if (arg1 == 0x1F) {
        if (arg0 <= 8U) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if (arg0 < arg1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
