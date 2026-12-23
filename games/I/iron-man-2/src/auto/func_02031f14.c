/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02031f14(s32 *arg0, s32 *arg1) {
    s32 temp_r3;
    s32 var_r1;

    temp_r3 = *arg1;
    if (temp_r3 & 0x80000000) {
        var_r1 = 0x7FFFFFFF & temp_r3;
    } else {
        var_r1 = 0;
    }
    *arg0 = var_r1;
}
