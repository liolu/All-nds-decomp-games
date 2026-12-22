/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */
s32 func_02071d84();                                /* extern */
M2C_UNK func_02071e28();                         /* extern */
M2C_UNK func_02071f14();                         /* extern */
M2C_UNK func_020723e0();                         /* extern */
M2C_UNK func_0207258c();                         /* extern */
M2C_UNK func_0207270c();                         /* extern */
M2C_UNK func_02072804();                         /* extern */
M2C_UNK func_02073740();                         /* extern */
M2C_UNK func_020740c4();                            /* extern */
M2C_UNK func_020744d8();                            /* extern */
M2C_UNK func_020747a8();                            /* extern */

s32 func_02071d94(void) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4 = func_02071d84();
    temp_r0 = func_0206f7ac();
    if (M2C_FIELD(temp_r0, s32 *, 0x284) == 0) {
        return 0;
    }
    func_02071e28(temp_r4);
    func_020723e0(temp_r4);
    func_02071f14(temp_r4);
    func_0207258c(temp_r4);
    if (M2C_FIELD(temp_r0, s32 *, 0x260) == 0) {
        func_0207270c(temp_r4);
    }
    func_02072804(temp_r4);
    if (M2C_FIELD(temp_r0, s32 *, 0x260) == 0) {
        func_02073740(temp_r4);
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x1E8) == 8) {
        func_020740c4();
        func_020744d8();
        func_020747a8();
    }
    return 0;
}
