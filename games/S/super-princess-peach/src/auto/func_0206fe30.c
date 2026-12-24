/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206fdd8(s32, s32, M2C_UNK, s32, s32); /* extern */

s32 func_0206fe30(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_r0 != 0) {
            func_0206fdd8(temp_r0, temp_r1, 0x400, M2C_FIELD(arg0, s32 *, 0x20), (s32) M2C_FIELD(arg0, u8 *, 0x1C));
        }
    }
    return 0;
}
