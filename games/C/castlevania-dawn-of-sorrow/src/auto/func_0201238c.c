/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

s32 func_0201238c(void) {
    s32 temp_r3;
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(data_0208ac20, u8 *, 0xC) != 0) {
        M2C_FIELD(data_0208ac20, u8 *, 0xC) = 0U;
        return 0;
    }
    if (M2C_FIELD(data_0208ac20, u8 *, 0xD) != 0) {
        return 1;
    }
    temp_r3 = M2C_FIELD(data_0208ac20, s32 *, 0x9BAC);
    if (((temp_r3 & 0x30C) == 0x30C) || (temp_r3 == 0)) {
        return 0;
    }
    if ((M2C_FIELD(data_0208ac20, s32 *, 0x9BA8) & 0x30C) == 0x30C) {
        var_r0 = 1;
    }
    return var_r0;
}
