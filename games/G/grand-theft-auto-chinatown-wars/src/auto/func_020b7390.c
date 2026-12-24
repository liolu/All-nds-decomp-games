/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7588();
s32 func_020b68f0();
s32 func_020b7390(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0;

    *arg2   = 0;
    *arg3   = 0;
    temp_r0 = func_020b68f0(arg0 + 0x1C, 1, func_020b7588(arg0, arg1));
    if (temp_r0 == 0) {
        return 0;
    }
    *arg2 = (s32) M2C_FIELD(temp_r0, u16 *, 2);
    *arg3 = (s32) M2C_FIELD(temp_r0, u16 *, 0);
    return 1;
}
