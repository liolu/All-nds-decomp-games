/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0207380c(); /* extern */
extern M2C_UNK data_020e839c;

void func_02073c30(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0x12) {
        return;
    }
    func_0207380c(arg0, &data_020e839c, 3, 0x14, 0x41900000);
    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0, 0x12);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x12;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x21;
}
