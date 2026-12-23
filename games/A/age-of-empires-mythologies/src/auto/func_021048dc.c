/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210489c();                             /* extern */
s32 func_021048c4();                             /* extern */
extern M2C_UNK data_0216165c;

s32 func_021048dc(s32 arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;
    s32 var_r6;

    var_r6 = 1;
    var_r4 = 1;
    var_r1 = 1;
    var_r2 = 1;
    if ((M2C_FIELD(&data_0216165c, s32 *, 0x50) != 0) && (arg0 != M2C_FIELD(&data_0216165c, s32 *, 0x50))) {
        var_r2 = 0;
    }
    if ((var_r2 == 0) && (arg0 != 0x7F000001)) {
        var_r1 = 0;
    }
    if ((var_r1 == 0) && (func_0210489c(arg0) == 0)) {
        var_r4 = 0;
    }
    if ((var_r4 == 0) && (func_021048c4(arg0) == 0)) {
        var_r6 = 0;
    }
    return var_r6;
}
