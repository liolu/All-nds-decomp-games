/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_0209c7b8();                     /* extern */
extern s32 data_020d3d00;

void func_0206f008(s32 arg0, s32 *arg1) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = *arg1;
    if (temp_r4 != 0) {
        temp_r0 = func_0209c7b8(data_020d3d00, temp_r4);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, temp_r4);
    }
}
