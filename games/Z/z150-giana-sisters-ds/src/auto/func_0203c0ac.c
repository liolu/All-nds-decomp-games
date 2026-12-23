/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020367a0();                      /* extern */
void **func_0203959c();                           /* extern */
M2C_UNK func_020396ec();                      /* extern */
extern M2C_UNK data_0205eeb8;

void *func_0203c0ac(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205eeb8;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r5 != 0) {
        temp_r0 = func_0203959c(M2C_FIELD(arg0, u8 *, 0x90));
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r5_2 != 0) {
        temp_r0_2 = func_0203959c(M2C_FIELD(arg0, u8 *, 0x90));
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_2, temp_r5_2);
    }
    func_020367a0(arg0);
    func_020396ec(arg0);
    return arg0;
}
