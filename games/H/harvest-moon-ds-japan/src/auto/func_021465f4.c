#include "engine.h"
#include "m2c.h"

M2C_UNK func_021454c8(void);
void func_021454dc(M2C_UNK);

extern u32 data_022c239c;

s32 func_021465f4(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_021454c8();
    if ((u32) arg0 > (u32) data_022c239c) {
        if ((u32) (arg0 - data_022c239c) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_022c239c - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_021454dc(temp_r0);
    return var_r4;
}
