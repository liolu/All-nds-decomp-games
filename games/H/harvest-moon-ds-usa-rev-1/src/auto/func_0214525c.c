#include "engine.h"
#include "m2c.h"

M2C_UNK func_02143e7c(void);
void func_02143e90(M2C_UNK);

extern u32 data_022ca2a0;

s32 func_0214525c(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02143e7c();
    if ((u32) arg0 > (u32) data_022ca2a0) {
        if ((u32) (arg0 - data_022ca2a0) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_022ca2a0 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02143e90(temp_r0);
    return var_r4;
}
