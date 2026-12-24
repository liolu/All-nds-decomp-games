/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u8 func_02032aac(void *arg0) {
    u8 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x261) != 0) {
        return 0U;
    }
    if ((s32) ((s32) (M2C_FIELD(arg0, s16 *, 0x24A) * 0x64) / (s16) M2C_FIELD(arg0, s16 *, 0x24C)) <= 0x1E) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
