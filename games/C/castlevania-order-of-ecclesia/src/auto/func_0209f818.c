#include "m2c.h"

M2C_UNK func_02097828();                    /* extern */
s32 func_0209799c();                    /* extern */
extern s32 data_020f5608;
extern s32 data_0215aa20;

s32 func_0209f818(M2C_UNK arg0) {
    s32 var_r0;

    if (data_020f5608 == -1) {
        data_020f5608 = 0;
    }
    func_02097828(data_0215aa20, data_020f5608);
    if (func_0209799c(arg0, data_0215aa20) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
