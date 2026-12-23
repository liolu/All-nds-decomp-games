/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214fa8c;

void func_020ef438(s32 arg0) {
    s32 var_r1;

    if (arg0 != 0) {
        var_r1 = 0x7FFFFFFF & arg0;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(&data_0214fa8c, s32 *, 4) = var_r1;
}
