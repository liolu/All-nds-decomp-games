#include "m2c.h"

s32 func_0205c8ec();              /* extern */
s32 func_020f1d78();                       /* extern */
s32 func_020f1dbc();                       /* extern */
extern M2C_UNK data_0226b060;

s32 func_0205da2c(M2C_UNK arg0) {
    s32 var_r0;

    if ((func_0205c8ec(arg0, &data_0226b060) == 0) && (func_020f1d78(&data_0226b060) != 0)) {
        if (func_020f1dbc(&data_0226b060) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return -1;
}
