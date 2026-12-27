/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();    /* extern */
M2C_UNK func_02025e3c();     /* extern */
M2C_UNK func_ov003_0227e65c(); /* extern */
M2C_UNK func_ov003_0227e738(); /* extern */
s32 func_ov003_0227eb6c();            /* extern */
M2C_UNK func_ov003_0227edf4(); /* extern */
M2C_UNK func_ov003_02288bd0(); /* extern */
extern void *(*data_ov003_022ad384)(M2C_UNK);
extern M2C_UNK (*data_ov003_022ad3b4)(void *);

void func_ov003_0227f460(void *arg0) {
    void *temp_r0;
    void *temp_r8;

    temp_r8 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = data_ov003_022ad384(0x83);
    if (temp_r0 == NULL) {
        M2C_FIELD(temp_r8, s8 *, 0x455) = 9;
        return;
    }
    M2C_FIELD(temp_r0, s8 *, 0) = 0x14;
    M2C_FIELD(temp_r0, s8 *, 1) = 3;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s8 *, 3) = 0;
    M2C_FIELD(temp_r0, s8 *, 4) = 1;
    M2C_FIELD(temp_r0, s8 *, 5) = 1;
    func_02025da8(temp_r8 + 0x1CC, 0, 8);
    M2C_FIELD(temp_r0, s8 *, 6)   = 0x16;
    M2C_FIELD(temp_r0, s8 *, 7)   = 3;
    M2C_FIELD(temp_r0, s8 *, 8)   = 0;
    M2C_FIELD(temp_r0, s8 *, 9)   = 0;
    M2C_FIELD(temp_r0, s8 *, 0xA) = 0x28;
    M2C_FIELD(temp_r0, s8 *, 0xB) = 0x14;
    M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE) = 0x24;
    func_02025e3c(temp_r8 + 0x3A4, temp_r8 + 0x3FC, 0x58);
    func_ov003_0227e65c(temp_r8, temp_r0 + 0xF, 0);
    func_02025e3c(temp_r8 + 0x3FC, temp_r8 + 0x3A4, 0x58);
    func_02025e3c(temp_r8 + 0x2EC, temp_r8 + 0x348, 0x5C);
    func_ov003_0227e738(temp_r8, temp_r0 + 0x1F, 0);
    func_02025e3c(temp_r8 + 0x348, temp_r8 + 0x2EC, 0x5C);
    func_ov003_0227edf4(temp_r8, temp_r0 + 0xB, 0x28);
    func_ov003_02288bd0(temp_r0, func_ov003_0227eb6c(temp_r8, temp_r0 + 6) + 6, 0, 0, arg0);
    data_ov003_022ad3b4(temp_r0);
}
