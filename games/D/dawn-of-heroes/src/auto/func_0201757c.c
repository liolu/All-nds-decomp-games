/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_0201757c(s32 arg0, u8 **arg1) {
    u8 *temp_r2;

    temp_r2 = *arg1;
    *arg1   = temp_r2 + 1;
    return *temp_r2;
}
