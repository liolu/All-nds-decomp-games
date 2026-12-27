#include "engine.h"
#include "m2c.h"

M2C_UNK func_021435e4(void);
void func_021435f8(M2C_UNK);

extern u32 data_022c087c;

s32 func_021447c8(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_021435e4();
    if ((u32) arg0 > (u32) data_022c087c) {
        if ((u32) (arg0 - data_022c087c) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_022c087c - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_021435f8(temp_r0);
    return var_r4;
}
