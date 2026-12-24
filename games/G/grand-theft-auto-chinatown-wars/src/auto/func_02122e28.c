/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0214625c();
s32 func_02122e28(s32 *arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if ((temp_r0 == 0) || (*arg1 == 0)) {
        return 1;
    }
    return func_0214625c(temp_r0);
}
