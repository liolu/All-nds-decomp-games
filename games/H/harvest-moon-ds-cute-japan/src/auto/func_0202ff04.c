/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020164e4();             /* extern */

void func_0202ff04(void *arg0) {
    s32 var_r7;
    s32 var_r7_2;
    void *var_r6;
    void *var_r6_2;

    M2C_FIELD(arg0, s32 *, 0xBD84) = (s32) (M2C_FIELD(arg0, s32 *, 0xBD84) ^ 1);
    var_r7                         = 0;
    M2C_FIELD(arg0, s32 *, 0xA3E8) = 0;
    var_r6                         = arg0 + 0x2B60;
    do {
        func_020164e4(var_r6 + 4, 0);
        var_r7 += 1;
        var_r6 += 0x1C;
    } while (var_r7 < 0x3D);
    var_r7_2 = 0;
    var_r6_2 = arg0 + 0x25E0;
    do {
        func_020164e4(var_r6_2 + 4, 0);
        var_r7_2 += 1;
        var_r6_2 += 0x2C;
    } while (var_r7_2 < 0x20);
    M2C_FIELD(arg0, s32 *, 0x3214) = (s32) M2C_FIELD(arg0, s32 *, 0xA3E4);
}
