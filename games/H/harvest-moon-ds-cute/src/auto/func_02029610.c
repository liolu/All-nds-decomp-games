#include "m2c.h"

M2C_UNK func_02013040(void *, M2C_UNK);             /* extern */

void func_02029610(void *arg0) {
    s32 var_r6;
    s32 var_r6_2;
    void *var_r7;
    void *var_r7_2;

    M2C_FIELD(arg0, s32 *, 0xbd84) = (s32) (M2C_FIELD(arg0, s32 *, 0xbd84) ^ 1);
    var_r6                         = 0;
    M2C_FIELD(arg0, s32 *, 0xa3e8) = 0;
    var_r7                         = arg0 + 0x2B60;
    do {
        func_02013040(var_r7 + 4, 0);
        var_r6 += 1;
        var_r7 += 0x1C;
    } while (var_r6 < 0x3D);
    var_r6_2 = 0;
    var_r7_2 = arg0 + 0x25E0;
    do {
        func_02013040(var_r7_2 + 4, 0);
        var_r6_2 += 1;
        var_r7_2 += 0x2C;
    } while (var_r6_2 < 0x20);
    M2C_FIELD(arg0, s32 *, 0x3214) = (s32) M2C_FIELD(arg0, s32 *, 0xa3e4);
}
