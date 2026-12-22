/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c6998();                                /* extern */

void func_02083188(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x2A) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x2C) =
        (s16) (((M2C_FIELD(arg0, u8 *, 0x2E) - 1) * 0x18) + ((s32) (0xC0 - (func_020c6998() * 0x18)) >> 1) + 4);
}
