/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0202881c();                          /* extern */
s32 func_02028870();                 /* extern */
extern void *data_0207c808;

s32 func_0205910c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r0 = func_0202881c(data_0207c808);
    temp_r2 = M2C_FIELD(data_0207c808, s32 *, 8);
    if (temp_r2 >= temp_r0) {
        M2C_FIELD(data_0207c808, s32 *, 8)     = (s32) (temp_r2 - temp_r0);
        M2C_FIELD(data_0207c808, s32 *, 0x290) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x290) + temp_r0);
        M2C_FIELD(data_0207c808, s32 *, 0x2A0) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x2A0) + temp_r0);
        M2C_FIELD(arg0, s32 *, 0x2A8)          = func_02028870(data_0207c808, arg1);
        M2C_FIELD(arg0, s8 *, 0x2B0)           = 1;
        return 1;
    }
    return 0;
}
