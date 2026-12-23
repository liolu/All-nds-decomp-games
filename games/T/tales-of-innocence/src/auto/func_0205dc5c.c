/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02040cf0();                         /* extern */
u16 func_0205653c();                                /* extern */

s32 func_0205dc5c(void *arg0) {
    u16 temp_r0;

    temp_r0 = func_0205653c();
    if (temp_r0 == -3U) {
        return 2;
    }
    M2C_FIELD(arg0, u16 *, 8) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = 1;
    func_02040cf0(M2C_FIELD(arg0, u16 *, 8));
    return 0;
}
