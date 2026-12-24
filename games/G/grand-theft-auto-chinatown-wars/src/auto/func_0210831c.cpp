/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02100740(...);               
M2C_UNK func_02136d1c(...);         
extern M2C_UNK data_021f2284;

void func_0210831c(void) {
    s32 var_r4;
    s32 temp_r1;
    M2C_UNK *var_r5;

    var_r4 = (s32) (0);
    var_r5 = (M2C_UNK *) (&data_021f2284);
    do {
        temp_r1 = (s32) (M2C_FIELD(var_r5, s32 *, 4));
        if (temp_r1 != 0) {
            func_02100740(4, temp_r1, 0);
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r5 + 0xC));
    } while (var_r4 < 0x9A);
    func_02136d1c(0, &data_021f2284, 0x738);
}
}
