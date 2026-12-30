#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c2e48(void);
void func_020c2e5c(M2C_UNK);

extern M2C_UNK data_021fa400;

s32 func_020c4690(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020c2e48();
    if (M2C_FIELD(&data_021fa400, s32 *, 8) == 0) {
        var_r4 = M2C_FIELD(&data_021fa400, s32 *, 4);
    } else {
        var_r4 = M2C_FIELD(&data_021fa400, s32 *, 0x20);
    }
    func_020c2e5c(temp_r0);
    return var_r4;
}
