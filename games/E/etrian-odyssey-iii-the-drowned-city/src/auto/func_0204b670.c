/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204b670(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x78) = (s16) (M2C_FIELD(arg0, s16 *, 0x78) - 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x78) < 0) {
        M2C_FIELD(arg0, s16 *, 0x78) = 9;
    }
    return 1;
}
