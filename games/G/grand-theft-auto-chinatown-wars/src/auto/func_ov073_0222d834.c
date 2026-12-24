/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov073_0222d834(s32 *arg0, s32 *arg1) {
    s32 temp_r3;

    temp_r3 = *arg0;
    *arg0   = *arg1;
    *arg1   = temp_r3;
}
