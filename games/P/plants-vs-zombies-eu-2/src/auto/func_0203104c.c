/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02030278();                                /* extern */
s32 func_020306e0();                                /* extern */
M2C_UNK func_02030708();                /* extern */
s32 func_02030f3c(); /* extern */
extern M2C_UNK func_02031310;

s32 func_0203104c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020306e0();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02030278();
        }
        var_r4 = func_02030f3c(arg0, &func_02031310, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02030708(arg0, var_r4);
        }
    }
    return var_r4;
}
