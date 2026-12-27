#include "m2c.h"

s16 *func_02091bfc();                       /* extern */
s32 func_ov002_021b8a54();                          /* extern */
extern s32 data_02155b74;

s16 *func_ov002_021c472c(s32 arg0, s16 *arg1) {
    s16 *var_r4;

    var_r4 = arg1;
    if (func_ov002_021b8a54() == 1) {
        var_r4 = func_02091bfc(data_02155b74, *var_r4);
    }
    return var_r4;
}
