#include "m2c.h"

M2C_UNK func_020998a0();             /* extern */
M2C_UNK func_020a2e2c();                /* extern */
M2C_UNK func_020b7f78();                         /* extern */

void func_02099f68(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r0 == 0) {
        return;
    }
    func_020a2e2c(temp_r0, 0);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    func_020b7f78(M2C_FIELD(arg0, s32 *, 0x2E8));
    M2C_FIELD(arg0, s32 *, 0x2EC) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    func_020998a0(arg0, 3);
}
