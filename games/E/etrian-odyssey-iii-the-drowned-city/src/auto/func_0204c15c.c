/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020369c0();                                /* extern */
s32 func_02038438();                                /* extern */
M2C_UNK func_02038bbc();                            /* extern */
s32 func_02038d48();                                /* extern */
extern u8 data_021143c0;

s32 func_0204c15c(void) {
    s32 temp_r0;
    s32 var_r5;

    var_r5  = 0;
    temp_r0 = func_02038438();
    if (temp_r0 == 9) {
        func_02038bbc();
        return 0;
    }
    if (temp_r0 == 0xA) {
        func_02038bbc();
        return 0;
    }
    switch (data_021143c0) {                        /* irregular */
        case 0:
            if (func_020369c0() != 0) {
                if (func_02038d48() != 0) {
                    data_021143c0 = 1;
                }
            }
            break;
        case 1:
            if (temp_r0 == 0) {
                data_021143c0 = 2;
                var_r5        = 1;
            }
            break;
        default:
            data_021143c0 = 0;
            var_r5        = 1;
            break;
    }
    return var_r5;
}
