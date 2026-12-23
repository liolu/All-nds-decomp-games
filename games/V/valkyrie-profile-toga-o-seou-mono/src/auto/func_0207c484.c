#include "engine.h"
#include "m2c.h"

void func_0204e454(M2C_UNK);
void func_0204f954(M2C_UNK);
void func_0204f970(M2C_UNK, M2C_UNK);
void func_0207ba10(M2C_UNK);

void func_0207c484(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 != 0) {
        func_0204e454(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    var_r4 = arg0 + 0x1C;
    var_r5 = 0;
    do {
        func_0207ba10(var_r4);
        var_r5 += 1;
        var_r4 += 0xE4;
    } while (var_r5 < 2);
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
}
