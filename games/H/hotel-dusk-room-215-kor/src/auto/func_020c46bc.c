#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c2e48(void);
void func_020c2e5c(M2C_UNK);

extern M2C_UNK data_021fa400;

s32 func_020c46bc(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020c2e48();
    if ((u32) arg0 > (u32) M2C_FIELD(&data_021fa400, u32 *, 4)) {
        if ((u32) (arg0 - M2C_FIELD(&data_021fa400, u32 *, 4)) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (M2C_FIELD(&data_021fa400, u32 *, 4) - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020c2e5c(temp_r0);
    return var_r4;
}
