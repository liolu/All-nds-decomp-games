/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202e4c0();                      /* extern */
M2C_UNK func_0202e51c();                      /* extern */
M2C_UNK func_0206c78c();               /* extern */

void func_02042968(void *arg0) {
    s32 temp_r1;
    void **temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r4, s32 *, 0x44) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x44) = 1;
        temp_r1                         = M2C_FIELD(temp_r4, s32 *, 4);
        if (M2C_FIELD(arg0, u8 *, 8) != 0) {
            func_0206c78c(temp_r1, 0xC2, 0);
            func_0202e51c(temp_r4);
        } else {
            func_0206c78c(temp_r1, 0xC1, 0);
            func_0202e4c0(temp_r4);
        }
        temp_r0 = M2C_FIELD(temp_r4, void ***, 0x48);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x38)(temp_r0, 0);
    }
}
