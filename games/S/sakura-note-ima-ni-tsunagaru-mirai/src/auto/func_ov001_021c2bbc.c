/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov001_021c423c();

s32 func_ov001_021c2bbc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, u16 arg5) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_r0 == 0) {
        *arg4 = 0;
        return 0;
    }
    return func_ov001_021c423c(temp_r0, arg1, arg2, arg3, arg4, arg5);
}
