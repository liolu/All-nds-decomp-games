/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0205eb0c();                         /* extern */

s32 func_0205ef70(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0205eb0c(M2C_FIELD(arg0, u8 *, 0x12A), (s32) M2C_FIELD(arg0, s32 *, 0x18) >> 0x10);
    if (((u32) M2C_FIELD(arg0, u8 *, 0x129) > 5U) && ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= (s32) (temp_r0 << 0x10))) {
        return 1;
    }
    return 0;
}
