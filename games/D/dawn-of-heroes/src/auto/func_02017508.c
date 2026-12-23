/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02017508(s32 arg0, s8 **arg1, s8 arg2) {
    s8 *temp_r3;

    temp_r3  = *arg1;
    *arg1    = temp_r3 + 1;
    *temp_r3 = arg2;
}
