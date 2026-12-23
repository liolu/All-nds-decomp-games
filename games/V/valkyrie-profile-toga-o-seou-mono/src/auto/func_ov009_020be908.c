#include "m2c.h"

M2C_UNK func_0204c844(); /* extern */
extern M2C_UNK data_020b8274;

void func_ov009_020be908(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 != 0) {
        var_r1 += 0xC;
    }
    if (var_r1 == 0) {
        return;
    }
    func_0204c844(&data_020b8274, var_r1, 0, 4);
}
