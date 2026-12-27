/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov001_02132d70();                       /* extern */
extern s32 data_0205df18;

s32 func_0201385c(s32 arg0) {
    s32 var_r5;

    if (arg0 == -1) {
        return data_0205df18;
    }
    if (data_0205df18 != 0) {
        return 1;
    }
    var_r5 = 0;
    if (arg0 > 0) {
    loop_5:
        if ((var_r5 != 0) && (M2C_FIELD(&(&data_0205df18)[func_ov001_02132d70(var_r5)], s32 *, 4) != 0x1D80)) {
            return 0;
        }
        var_r5 += 1;
        if (var_r5 >= arg0) {
            goto block_9;
        }
        goto loop_5;
    }
block_9:
    if (data_0205df18 == 0) {
        data_0205df18 = 1;
    }
    return 1;
}
