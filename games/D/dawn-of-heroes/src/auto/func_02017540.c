/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_02017540(s32 arg0, u8 **arg1) {
    u8 *temp_r0;

    temp_r0 = *arg1 - 1;
    *arg1   = temp_r0;
    return *temp_r0;
}
