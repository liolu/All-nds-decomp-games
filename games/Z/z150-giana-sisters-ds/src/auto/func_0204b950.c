/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                           /* extern */
M2C_UNK func_020396ec();                      /* extern */
M2C_UNK func_0204bd74();                      /* extern */
extern M2C_UNK data_02060270;

void *func_0204b950(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060270;
    if (M2C_FIELD(arg0, s32 *, 0x10C) != 0) {
        temp_r0 = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0x10C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x108) != 0) {
        temp_r0_2 = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x108));
    }
    func_0204bd74(arg0);
    func_020396ec(arg0);
    return arg0;
}
