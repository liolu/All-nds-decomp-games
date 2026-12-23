/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_0209c7b8();                     /* extern */
extern s32 data_020d3d00;

void func_0201ac0c(s32 arg0) {
    void **temp_r0;

    if (arg0 != 0) {
        temp_r0 = func_0209c7b8(data_020d3d00, arg0);
        if (arg0 != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, arg0);
        }
    }
}
