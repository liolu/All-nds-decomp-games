/* compiler: 1.2/b56 */
#include "m2c.h"

s16 func_020ae42c();               /* extern */

void func_02003288(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0xC2) =
        func_020ae42c(arg1, M2C_FIELD(arg0, u16 *, 0xC0), (u32) (M2C_FIELD(arg0, s32 *, 0x8C) << 0x12) >> 0x1F);
}
