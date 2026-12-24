/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b32a4();
void func_020c0824();
s32 func_020b3234();
s32 func_020b32c4();
void func_020b31f0();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_0221b9d4;

void func_020c07b4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    M2C_UNK *var_r5;

    func_020b32a4((s32) &data_021ebff0, arg1, arg2);
    var_r4 = 0;
    var_r5 = &data_ov000_0221b9d4;
    do {
        func_020c0824((s32) var_r5, 0);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x20);
    } while (var_r4 < 0x51);
    if (arg2 != 0) {
        if ((func_020b3234((s32) &data_021ebff0, 5) == 0) && (func_020b32c4((s32) &data_021ebff0) == 0x28)) {
            func_020b31f0((s32) &data_021ebff0, 5, 1);
        }
        if ((func_020b3234((s32) &data_021ebff0, 6) == 0) && (func_020b32c4((s32) &data_021ebff0) == 0x50)) {
            func_020b31f0((s32) &data_021ebff0, 6, 1);
        }
    }
}
