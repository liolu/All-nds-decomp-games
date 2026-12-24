/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_021f9860;

s32 func_02137784(s32 arg0) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_021366d4(arg0);
    var_r4  = 0;
    var_r1  = M2C_FIELD(&data_021f9860, M2C_UNK **, 8);
    if (var_r1 != NULL) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != NULL);
    }
    func_021366e8(temp_r0, (s32) var_r1);
    return var_r4;
}
