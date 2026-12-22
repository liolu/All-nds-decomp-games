/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_020a8680;

void func_02040878(u32 arg0, s8 arg1) {
    if (arg0 < 0x80U) {
        M2C_FIELD((data_020a8680 + arg0), s8 *, 0x143) = arg1;
    }
}
