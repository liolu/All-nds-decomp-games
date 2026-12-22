/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020aaed4(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x160) < 0x78) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x174) != 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x188) > 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x19D) == 0) {
        return 1;
    }
    return 0;
}
