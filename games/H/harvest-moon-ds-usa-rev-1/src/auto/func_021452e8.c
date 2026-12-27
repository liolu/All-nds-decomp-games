#include "engine.h"
#include "m2c.h"

M2C_UNK func_02143e7c(void);
void func_02143e90(M2C_UNK);

extern M2C_UNK *data_022ca2dc;

s32 func_021452e8(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02143e7c();
    var_r4  = 0;
    var_r1  = data_022ca2dc;
    if (var_r1 != NULL) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != NULL);
    }
    func_02143e90(temp_r0);
    return var_r4;
}
