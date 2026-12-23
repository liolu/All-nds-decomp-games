/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0216165c;

s32 func_02104854(s32 arg0) {
    s32 var_r1;

    var_r1 = 1;
    if ((arg0 != -1) && (arg0 != 0x7F000001) &&
        ((arg0 & M2C_FIELD(&data_0216165c, s32 *, 0x1C)) !=
         (M2C_FIELD(&data_0216165c, s32 *, 0x50) & M2C_FIELD(&data_0216165c, s32 *, 0x1C)))) {
        var_r1 = 0;
    }
    return var_r1;
}
