#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212d350(void);
void func_0212d364(M2C_UNK);

extern u32 data_022d0e20;

s32 func_0212e798(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0212d350();
    if ((u32) arg0 > (u32) data_022d0e20) {
        if ((u32) (arg0 - data_022d0e20) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_022d0e20 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0212d364(temp_r0);
    return var_r4;
}
