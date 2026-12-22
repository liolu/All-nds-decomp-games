/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bdeec();  /* extern */
M2C_UNK func_020bfb88();                      /* extern */
M2C_UNK func_020bfba0();                      /* extern */

s32 func_020e5218(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020bdeec(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_020bfba0(arg0 + 8);
    func_020bfb88(arg0 + 0x14);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x24) | 2;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
    return temp_r0;
}
