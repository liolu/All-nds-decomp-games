/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200870c(); /* extern */
M2C_UNK func_02008cf0(); /* extern */
M2C_UNK func_0200a2a0(); /* extern */
extern void *data_020ca580;

s32 func_02046bbc(void *arg0) {
    s16 temp_r2;
    s16 var_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x158);
    if (M2C_FIELD(data_020ca580, u16 *, 0x621C) & 0x100) {
        func_0200a2a0(0, 3, 8, 1, 0x16, 0x11, M2C_FIELD(data_020ca580, s32 *, 0x1BCF0), 0, 0);
    } else {
        func_02008cf0(0, 3, 8, 1, 0, 0);
    }
    if (temp_r4 != NULL) {
        var_r2 = M2C_FIELD(temp_r4, s16 *, 0x2E0) + 0x55F;
        if (M2C_FIELD(temp_r4, u16 *, 0x284) & 1) {
            var_r2 = 0x56B;
        }
        if (M2C_FIELD(temp_r4, s16 *, 0x286) != var_r2) {
            M2C_FIELD(temp_r4, s16 *, 0x286) = var_r2;
            temp_r2                          = M2C_FIELD(temp_r4, s16 *, 0x286);
            if (temp_r2 != -1) {
                func_0200870c(8, 0, 0xE8, 0x18, 0x10, 0x98, 0, (s32) (u16) temp_r2, 0, 0xD);
            }
        }
    }
    return 1;
}
