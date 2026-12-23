/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02018c40();                        /* extern */
void **func_0203959c();                           /* extern */
extern void *data_0206d120;

void *func_02047d80(void *arg0, u8 arg1, s32 arg2) {
    s8 var_r0;
    u8 var_r4;
    void **temp_r0;

    M2C_FIELD(arg0, u8 *, 0xF) = arg1;
    M2C_FIELD(arg0, s32 *, 0)  = 0;
    M2C_FIELD(arg0, s32 *, 4)  = arg2;
    M2C_FIELD(arg0, s8 *, 0xE) = 0;
    data_0206d120              = arg0;
    var_r4                     = 1;
    if (func_02018c40(0xF, 1) == 0) {
        var_r4 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0xC) = var_r4;
    if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xD) = var_r0;
    temp_r0                    = func_0203959c(M2C_FIELD(arg0, u8 *, 0xF));
    M2C_FIELD(arg0, s32 *, 8)  = M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32), 0x10)(temp_r0, 0xF00, 0x20);
    return arg0;
}
