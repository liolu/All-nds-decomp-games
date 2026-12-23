/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                           /* extern */
M2C_UNK func_020396ec();                      /* extern */
M2C_UNK func_0204c4c0();                 /* extern */
extern M2C_UNK data_02060380;

void *func_0204c2d0(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060380;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != 0) {
        func_0204c4c0(temp_r0, arg0);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r5 != 0) {
        temp_r0_2 = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_2, temp_r5);
    }
    func_020396ec(arg0);
    return arg0;
}
