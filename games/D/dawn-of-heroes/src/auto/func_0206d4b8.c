/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020a484c;

void func_0206d4b8(s32 arg0) {
    s32 var_r1;

    if (arg0 != 0) {
        var_r1 = 0x7FFFFFFF & arg0;
    } else {
        var_r1 = 1;
    }
    data_020a484c = var_r1;
}
