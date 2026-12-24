#include "m2c.h"

s32 func_02002814();
void func_02032430(void *arg0, s32 arg1) {
    s16 temp_r3;
    s32 var_r2;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    var_r2 = (s16) var_r1;
    if ((s32) var_r2 > 0x10) {
        var_r2 = 0x10;
    } else if ((s32) var_r2 < 0) {
        var_r2 = 0;
    }
    temp_r3 = var_r2;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 6) {
        func_02002814(0x04001050, 4, 8, temp_r3, 0x10 - temp_r3);
        return;
    }
    func_02002814(0x04001050, 4, 8, 0x10 - temp_r3, temp_r3);
}
