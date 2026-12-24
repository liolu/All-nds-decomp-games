/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02061e18();                                /* extern */

void func_0206411c(void *arg0) {
    u32 temp_r0;
    void *temp_r1;
    void *temp_r5;

    temp_r1 = M2C_FIELD(arg0, void **, 0x30);
    temp_r0 = M2C_FIELD(temp_r1, u32 *, 0x14);
    if (temp_r0 < 0x14U) {
        M2C_FIELD(temp_r1, u32 *, 0x14) = (u32) (temp_r0 + 1);
        return;
    }
    if (func_02061e18() != 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x30);
        if (!(M2C_FIELD(temp_r5, s32 *, 0x5AD4) & 1)) {
            func_0200f684(0x44, 5);
        }
        M2C_FIELD(temp_r5, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x5AD4) | 0x4000);
    }
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
}
