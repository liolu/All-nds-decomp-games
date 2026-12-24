/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0216d464;

void func_0211163c(s32 arg0) {
    s32 var_r1;

    if (arg0 != 0) {
        var_r1 = 0x7FFFFFFF & arg0;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(&data_0216d464, s32 *, 4) = var_r1;
}
