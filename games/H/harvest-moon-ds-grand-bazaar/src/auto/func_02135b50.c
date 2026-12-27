#include "m2c.h"

s32 func_02134d38();                                /* extern */
s32 func_021351a0();                                /* extern */
M2C_UNK func_021351c8();                /* extern */
s32 func_0213596c(); /* extern */
extern M2C_UNK func_02135d74;

s32 func_02135b50(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_021351a0();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02134d38();
        }
        var_r4 = func_0213596c(arg0, &func_02135d74, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_021351c8(arg0, var_r4);
        }
    }
    return var_r4;
}
