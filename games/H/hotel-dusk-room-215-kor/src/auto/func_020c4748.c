/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020c2e48();
s32 func_020c2e5c();
extern M2C_UNK data_021fa400;

s32 func_020c4748(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020c2e48();
    var_r4  = 0;
    var_r1  = M2C_FIELD(&data_021fa400, M2C_UNK **, 8);
    if (var_r1 != 0) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != 0);
    }
    func_020c2e5c(temp_r0);
    return var_r4;
}
