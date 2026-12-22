/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020765bc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) =
        (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB8) +
                         (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xBC) + (M2C_FIELD(arg0, s32 *, 0x18) * 4)), u16 *, 2) << 5)),
                        s32 *, 0x18);
    return 1;
}
