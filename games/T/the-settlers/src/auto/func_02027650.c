#include "m2c.h"

s32 func_02027070();                                /* extern */
s32 func_0206d814();           /* extern */
extern s32 data_0209b148;

s32 func_02027650(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r0;

    if (func_02027070() != 0) {
        if (func_0206d814(data_0209b148, arg0, arg1) != 0xFFFF) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
