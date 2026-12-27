/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02015608();             /* extern */

void func_0202dd24(void *arg0) {
    s32 var_r7;
    s32 var_r7_2;
    void *var_r6;
    void *var_r6_2;

    M2C_FIELD(arg0, s32 *, 0xBA98) = (s32) (M2C_FIELD(arg0, s32 *, 0xBA98) ^ 1);
    var_r7                         = 0;
    M2C_FIELD(arg0, s32 *, 0xA0FC) = 0;
    var_r6                         = arg0 + 0x2B60;
    do {
        func_02015608(var_r6 + 4, 0);
        var_r7 += 1;
        var_r6 += 0x1C;
    } while (var_r7 < 0x3D);
    var_r7_2 = 0;
    var_r6_2 = arg0 + 0x25E0;
    do {
        func_02015608(var_r6_2 + 4, 0);
        var_r7_2 += 1;
        var_r6_2 += 0x2C;
    } while (var_r7_2 < 0x20);
    M2C_FIELD(arg0, s32 *, 0x3214) = (s32) M2C_FIELD(arg0, s32 *, 0xA0F8);
}
