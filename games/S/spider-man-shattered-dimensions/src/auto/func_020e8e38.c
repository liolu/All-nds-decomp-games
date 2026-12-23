/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f2788();                      /* extern */
s32 func_02106288();                        /* extern */
extern void *data_02162df0;

void func_020e8e38(s32 arg0, s32 arg1) {
    s32 var_r1;
    void *temp_r5;

    var_r1 = arg1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x64) {
        var_r1 = 0x64;
    }
    temp_r5 = data_02162df0;
    M2C_FIELD(temp_r5, s32 *, 4) =
        (s32) (((u32) (func_02106288(0x1F * var_r1, 0x64) << 0x1B) >> 0x16) | (0xFFFFFC1F & M2C_FIELD(temp_r5, s32 *, 4)));
    func_020f2788(data_02162df0);
}
