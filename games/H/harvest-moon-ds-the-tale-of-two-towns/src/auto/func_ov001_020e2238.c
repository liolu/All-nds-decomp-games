/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212aaf4();                   /* extern */
extern s32 data_0204fc60;
extern s8 data_0204fc65;

s32 func_ov001_020e2238(void) {
    s32 var_r0;

    if ((func_ov001_0212aaf4(0) != 0) && (data_0204fc60 == 0)) {
        if (data_0204fc65 == 4) {
            return 6;
        }
        if (data_0204fc65 == 2) {
            var_r0 = 5;
        } else {
            var_r0 = 4;
        }
        return var_r0;
    }
    return 0xE;
}
