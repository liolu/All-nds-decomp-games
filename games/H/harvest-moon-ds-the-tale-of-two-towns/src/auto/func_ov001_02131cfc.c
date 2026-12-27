/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02010e6c();                                /* extern */
s32 func_ov001_021376a4();                          /* extern */
extern u8 data_0205a7ad;

s32 func_ov001_02131cfc(void) {
    s32 var_r0;

    switch (data_0205a7ad) {                        /* irregular */
        case 1:
            return func_02010e6c();
        case 2:
            if (func_ov001_021376a4() == 9) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        default:
        case 0:
            return 0;
    }
}
