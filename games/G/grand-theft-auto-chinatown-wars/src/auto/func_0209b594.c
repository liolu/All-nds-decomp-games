/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209b5f0();
s32 func_0209b5d8();
void func_020a0da4();
extern M2C_UNK data_021ead58;
void func_0209b594(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;
    s8 *var_r5;
    unsigned int new_var;
    new_var = 0U;
    var_r4  = 0;
    if (((u32) func_0209b5f0(arg0)) > new_var) {
        var_r5 = sp0;
        do {
            *var_r5 = (s8) func_0209b5d8(arg0, var_r4);
            var_r5 += 1;
            var_r4 += 1;
        } while (((u32) var_r4) < ((u32) func_0209b5f0(arg0)));
    }
    func_020a0da4((s32) (&data_021ead58), func_0209b5f0(arg0), (s32) sp0, 1);
}
