/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201fd00();
void func_02024a38();
extern s32 data_0207c668;
extern s32 data_0207c808;
extern s32 data_02085204;

s32 func_0204240c(void *arg0) {
    s32 tmp_0;
    s32 temp_r0;

    tmp_0   = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r0 = func_0201fd00(data_02085204, tmp_0);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, u8 *, 0x3D)                                                   = 0;
        M2C_FIELD((data_0207c808 + M2C_FIELD(temp_r0, u16 *, 0x62)), u8 *, 0x1BC)        = 1;
        M2C_FIELD((data_0207c808 + (M2C_FIELD(temp_r0, u16 *, 0x62) * 4)), s32 *, 0x134) = 0x4C;
        func_02024a38(data_0207c668, 0xD);
    }
    return 0;
}
