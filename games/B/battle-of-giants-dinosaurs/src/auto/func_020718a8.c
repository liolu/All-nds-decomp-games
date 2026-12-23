/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_0209c7b8();                     /* extern */
extern s32 data_020d3d00;

void *func_020718a8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5 != 0) {
        temp_r0 = func_0209c7b8(data_020d3d00, temp_r5);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r5_2 != 0) {
        temp_r0_2 = func_0209c7b8(data_020d3d00, temp_r5_2);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_2, temp_r5_2);
    }
    return arg0;
}
