/* compiler: dsi/1.2 */
#include "m2c.h"

extern u8 data_0204fc6f;

s32 func_ov001_0213f904(s32 arg0) {
    s32 var_r0;

    if (data_0204fc6f == 0) {
        if (arg0 > 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (arg0 < 5) {
        return 1;
    }
    return 0;
}
