/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203cf04();                            /* extern */
s32 func_0203f904();                                /* extern */
s32 func_020b458c();                                /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
void *func_ov002_02143934();                        /* extern */

s32 func_ov002_02143a2c(void) {
    void *temp_r8;

    func_0203cf04();
    temp_r8 = func_ov002_02143934();
    func_0203cf04();
    if (func_0203f904() == 1) {
        return 0;
    }
    func_0203cf04();
    if (func_020b458c() == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r8, s32 *, 0) == 0) {
        return 0;
    }
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 0, 0x6D62, M2C_FIELD(temp_r8, s32 *, 4), 0, 0, 0x33);
    func_ov000_01ffb424(2, 0, 0x6D63, M2C_FIELD(temp_r8, s32 *, 4), 0, 0, 0x33);
    func_ov000_01ffb424(2, 0, 0x6D64, M2C_FIELD(temp_r8, s32 *, 4), 0, 0, 0x33);
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 0, 0x277E, M2C_FIELD(temp_r8, s32 *, 4), 0, 0, 0x34);
    return 0;
}
