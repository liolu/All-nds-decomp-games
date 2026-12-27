/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212aaf4();                   /* extern */
extern s32 data_0204fc60;
extern s8 data_0204fc65;

s32 func_ov001_020e2f8c(void) {
    s32 var_r0;

    if ((func_ov001_0212aaf4(0) != 0) && (data_0204fc60 == 0)) {
        if (data_0204fc65 == 4) {
            return 9;
        }
        if (data_0204fc65 == 2) {
            var_r0 = 8;
        } else {
            var_r0 = 7;
        }
        return var_r0;
    }
    return 6;
}
