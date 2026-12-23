/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02024a58();                 /* extern */
M2C_UNK func_02049658();                      /* extern */

void func_02049814(void *arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void ***, 0x720);
    M2C_FIELD(arg0, s32 *, 0x90) =
        M2C_FIELD(*temp_r0, s32(**)(void **, s32, M2C_UNK, u8), 0x24)(temp_r0, arg1, arg2, M2C_FIELD(arg0, u8 *, 4));
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void ***, 0x720);
    M2C_FIELD(arg0, s32 *, 0x94) =
        M2C_FIELD(*temp_r0_2, s32(**)(void **, s32, u8), 0x28)(temp_r0_2, arg1, M2C_FIELD(arg0, u8 *, 4));
    func_02024a58(arg0 + 0x98, M2C_FIELD(arg0, s32 *, 0x90));
    func_02049658(arg0);
}
