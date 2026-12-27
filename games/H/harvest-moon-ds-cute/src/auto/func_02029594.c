#include "engine.h"
#include "m2c.h"

void func_020266f4(M2C_UNK, M2C_UNK);
void func_02026754(M2C_UNK, M2C_UNK);
void func_02029610(M2C_UNK);

void func_02029594(s32 arg0) {
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;

    var_r7 = arg0 + 0x2B60;
    var_r6 = 0;
    do {
        func_020266f4(arg0 + 0x3220, var_r7);
        var_r6 += 1;
        var_r7 += 0x1C;
    } while (var_r6 < 0x3D);
    var_r7_2 = arg0 + 0x25E0;
    var_r6_2 = 0;
    do {
        func_02026754(arg0 + 0x3220, var_r7_2);
        var_r6_2 += 1;
        var_r7_2 += 0x2C;
    } while (var_r6_2 < 0x20);
    M2C_FIELD(arg0, s32 *, 0xa3e4) = (s32) M2C_FIELD(arg0, s32 *, 0x3214);
    func_02029610(arg0);
}
