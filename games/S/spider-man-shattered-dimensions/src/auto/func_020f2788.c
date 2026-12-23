/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038a40();                         /* extern */
M2C_UNK func_020f8aa8();              /* extern */
M2C_UNK func_020f9d7c();                    /* extern */
extern s32 data_02162ddc;
extern M2C_UNK data_02163040;

void func_020f2788(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;

    temp_r0 = (u32) (M2C_FIELD(arg0, s32 *, 4) << 0x1B) >> 0x1B;
    if (temp_r0 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (temp_r0 * 4) + 3;
    }
    func_02038a40(var_r0);
    temp_r0_2 = (u32) (M2C_FIELD(arg0, s32 *, 4) << 0x16) >> 0x1B;
    if (temp_r0_2 == 0) {
        var_r1 = 0;
    } else {
        var_r1 = (temp_r0_2 * 4) + 3;
    }
    var_r4 = 0;
    func_020f8aa8(&data_02163040, var_r1);
    if (data_02162ddc == 0) {
        var_r4 = -1;
    }
    if (var_r4 != -1) {
        temp_r1 = (u32) (M2C_FIELD(arg0, s32 *, 4) << 0x11) >> 0x1B;
        if (temp_r1 == 0) {
            var_r1_2 = 0;
        } else {
            var_r1_2 = (temp_r1 * 4) + 3;
        }
        func_020f9d7c(data_02162ddc, var_r1_2);
    }
}
