/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_0214263c;

void func_0205e970(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r2 < temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r2 + data_0214263c);
        return;
    }
    if (temp_r2 > temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r2 - data_0214263c);
    }
}
