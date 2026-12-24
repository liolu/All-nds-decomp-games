#include "m2c.h"

s32 func_02097350();
void func_020488c8();
extern M2C_UNK data_021046b8;
void func_02048708(s32 arg0, s32 arg1) {
    s32 var_r0;
    var_r0 = 1;
    if (func_02097350(&data_021046b8) != 0) {
        var_r0 = arg1 == 0;
    } else {
        var_r0 = arg1 == 1;
    }
    if (var_r0) {
    } else {
    }
    if (!var_r0) {
        return;
    }
    var_r0 = 0;
    func_020488c8(arg0);
}
